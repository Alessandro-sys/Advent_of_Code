#include <stdio.h>
#include "aoc_2.h"

/* Calc. the length of the sequenze. sizeof(char) is redundant, it's 1. I leave it for code clarity */
#define SEQ_LEN ((sizeof(path)/sizeof(char))-1)


/* converts a given letter into a number indicating the position: 
* r: 0
* o: 1
* y: 2
* g: 3
* b: 4
* v: 5
*/
int letterToNumber(char let){
    int num;
    switch (let){
        case 'r':
            num = 0;
            break;
        case 'o':
            num = 1;
            break;
        case 'y':
            num = 2;
            break;
        case 'g':
            num = 3;
            break;
        case 'b':
            num = 4;
            break;
        case 'v':
            num = 5;
            break;
        default:
            return -1;
    }
    return num;
}

/* counts how many occurrences are there of any character */
void calculateOccurrences(int occ[]){
    for(size_t i = 0; i < SEQ_LEN; i++){
        int l = letterToNumber(path[i]);
        if (l == -1) continue;
        occ[l]++;
    }
    
}


int main(void){
    int occ[6] = {0};
    calculateOccurrences(occ);

    int n = 0;
    for (int c = 0; c < 6; c++)
        n += occ[c];

    int loss = 0;
    for (int c = 1; c < 6; c++) {
        if (occ[c] > 0) {
            loss = 6 - c;
            break;
        }
    }

    int total = 6 * n - loss;

    printf("The longest path is: %d\n", total);

    return 0;
}