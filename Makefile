# Root Makefile for KP/
#
# Layout it expects:
#   KP/
#     Makefile          <- this file
#     week01/ex1-3.c    <- each .c file is its own small program
#     week01/ex1-4.c
#     week05/Makefile   <- a week with its own Makefile is a multi-file
#     week05/*.c           project; this file hands off to it
#
# Usage:
#   make                      build everything
#   make week03               build one week
#   make run P=week01/ex1-3   build and run one exercise
#   make SAN=0                build without sanitizers (e.g. to use valgrind)
#   make clean                delete all build output
#
# Binaries go in build/, mirroring the week folders:
#   week01/ex1-3.c  ->  build/week01/ex1-3

CFLAGS  := -std=c99 -Wall -Wextra -pedantic -g
LDLIBS  := -lm

# Sanitizers are on by default; turn them off with SAN=0
SAN ?= 1
ifeq ($(SAN),1)
  CFLAGS  += -fsanitize=address,undefined
  LDFLAGS += -fsanitize=address,undefined
endif

# Every folder named weekNN
WEEKS := $(sort $(wildcard week[0-9][0-9]))

# Weeks with their own Makefile are projects; the rest are exercise folders
PROJECT_WEEKS := $(foreach w,$(WEEKS),$(if $(wildcard $(w)/Makefile),$(w)))
SIMPLE_WEEKS  := $(filter-out $(PROJECT_WEEKS),$(WEEKS))

.PHONY: all clean run $(WEEKS)

all: $(WEEKS)

# "make week01" depends on build/week01/<name> for every week01/<name>.c
define WEEK_RULE
$(1): $(patsubst %.c,build/%,$(wildcard $(1)/*.c))
endef
$(foreach w,$(SIMPLE_WEEKS),$(eval $(call WEEK_RULE,$(w))))

# Project weeks: run make inside that folder, passing SAN along
$(PROJECT_WEEKS):
	$(MAKE) -C $@ SAN=$(SAN)

# How to build one exercise: build/week01/ex1-3 from week01/ex1-3.c
build/%: %.c
	@mkdir -p $(@D)
	$(CC) $(CFLAGS) $< -o $@ $(LDFLAGS) $(LDLIBS)

run:
ifndef P
	$(error Say which program to run, e.g. make run P=week01/ex1-3)
endif
	@$(MAKE) --no-print-directory build/$(P)
	./build/$(P)

clean:
	rm -rf build
	@for w in $(PROJECT_WEEKS); do $(MAKE) -C $$w clean; done
