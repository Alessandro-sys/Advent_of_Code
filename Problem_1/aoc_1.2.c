#include <stdio.h>
#include "aoc_1.h"

#define LIST_LEN (sizeof(LIST)/sizeof(int))

/* defines a structure. id is the number, count is the number of occurences */
typedef struct{
  int id;
  int count;
} Entry;

/* searches for the index of a given number inside the array of occurrences. If it finds the number it returns the index. Else it returns -1 */
int findIndex(int num, Entry l[], int currPlace){
  for(int j = 0; j < currPlace; j++){
    if(num == l[j].id){
      return j;
    }
  }
  return -1;
}


/* Searches for the top 3 least common items, fills the winner matrix, where 0 is the least common, 1 is the second least common and 2 is the third least common */
void fillWinner(int pl[], Entry listapp[], int currPlace){
  int first = 100;
  int second = 100;
  int third = 100;

  for(int i = 0; i < currPlace; i++){
    int c = listapp[i].count;
    if (c < first) {
        third = second;  pl[2] = pl[1];
        second = first;  pl[1] = pl[0];
        first = c;       pl[0] = i;
    } else if (c < second) {
        third = second;  pl[2] = pl[1];
        second = c;      pl[1] = i;
    } else if (c < third) {
        third = c;       pl[2] = i;
    }
  }
}

int main(void){
  Entry listApp[LIST_LEN];
  int n = 0;

  for(int i = 0; i < LIST_LEN; i++){
    int place = findIndex(LIST[i], listApp, n);
    if (place != -1){
      listApp[place].count ++;
    } else {
      listApp[n].id = LIST[i];
      listApp[n].count = 1;
      n++;
    }
  }

  int winnerPlaces[3] = {0,0,0};

  fillWinner(winnerPlaces, listApp, n);

  for (int k = 0; k < 3; k++){
    printf("%d place - position: %d, number %d, count %d\n", 
      k+1,
      winnerPlaces[k], 
      listApp[winnerPlaces[k]].id, 
      listApp[winnerPlaces[k]].count);
  }


  long long prod = (long long)listApp[winnerPlaces[0]].id
               * listApp[winnerPlaces[1]].id
               * listApp[winnerPlaces[2]].id;

  printf("The product is: %lld\n", prod);


  return 0;
}
