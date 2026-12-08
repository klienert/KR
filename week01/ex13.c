#include <stdio.h>

/* 
    Write a program to print a histogram of the lengths 
    of words in its input.
    It is easy to draw the histogram with the bars horizontal; 
    a vertical orientation is more challenging.
*/

#define MAX_LEN 10
#define IN 1
#define OUT 0

#define MAX(a, b) ((a) > (b) ? (a) : (b))

int main (void) {   
    
    int i, c, j, len, state; 
    int count[MAX_LEN + 1]; 

    for (i = 0; i <= MAX_LEN; ++i) {
        count[i] = 0;
    }

    len = 0;
    state = OUT;
    
    while ((c = getchar()) != EOF) {    // loop through all chars
        if ( c == ' ' || c == '\n' || c == '\t') {   // invalid word char            
            if (state == IN) {
                if (len > MAX_LEN) {
                    len = MAX_LEN;
                } else {
                    ++count[len];
                }
            }
            state = OUT;
            len = 0;
        } else {
            state = IN;
            ++len;
        }            
    }
    if (state == IN) {
        if (len > MAX_LEN) {
            len = MAX_LEN;
        }
        ++count[len];
    }

    printf("\nWord Count Histogram\n\n");
    // NOTE: max length of historgram should be '10' * -- each star after 1 should be in increments of 5
    /*
        example        
        [1-10]  = *
        [11-20] = **
        [21=30] = ***
        etc.
        [100+ ] = **********
    */
    int tmax, maxCount;
    tmax = maxCount = 0;
    for ( i = 1; i <= MAX_LEN; ++i) {
        if ( i == MAX_LEN ) {
            printf("%2d+ | ", i);
        } else {
            printf("%2d  | ", i);
        }
        for (j = 0; j < count[i]; ++j) {
            // find largest count
            maxCount = MAX(tmax, count[i]);
        }
    } 

    for (i = MAX_LEN; i > 1; --i) {
        if (count[i] >= maxCount) {
            printf("*");
        } else { printf(" ");}
    }
    // printf("\n\n");
    // printf("MAX? %2d\n", maxCount);
    

    printf("\n");
    return 0;
}