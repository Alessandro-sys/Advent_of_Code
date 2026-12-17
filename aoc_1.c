#include <stdio.h>
#include "aoc_1.h"

#define list_len sizeof(LIST)/sizeof(int)

int currPlace = 0;


int checkNum(int num, int l[999][2]){
  for(int j = 0; j < currPlace; j++){
    if(num == l[j][0]){
      return j;
    }
  }
  return -1;
}


void fillWinner(int pl[], int listapp[999][2]){
  int first = 0;
  int second = 0;
  int third = 0;

  for(int i = 0; i < currPlace; i++){
  int c = listapp[i][1];
  if (c > first) {
      third = second;  pl[2] = pl[1];
      second = first;  pl[1] = pl[0];
      first = c;       pl[0] = i;
  } else if (c > second) {
      third = second;  pl[2] = pl[1];
      second = c;      pl[1] = i;
  } else if (c > third) {
      third = c;       pl[2] = i;
  }
}
}

int main(void){
  int listApp[list_len][2];

  for(int i = 0; i < list_len; i++){
    int place = checkNum(LIST[i], listApp);
    if (place != -1){
      listApp[place][1]++;
    } else {
      listApp[currPlace][0] = LIST[i];
      listApp[currPlace][1] = 1;
      currPlace++;
    }
  }

  // for(int i = 0; i < currPlace; i++){
  //   printf("{%d, %d}\n", listApp[i][0], listApp[i][1]);
  // }

  int winnerPlaces[3] = {-1,-1,-1};

  fillWinner(winnerPlaces, listApp);

  printf("First place - position: %d, number %d, count %d\n", winnerPlaces[0], listApp[winnerPlaces[0]][0], listApp[winnerPlaces[0]][1]);
  printf("Second place - position: %d, number %d, count %d\n", winnerPlaces[1], listApp[winnerPlaces[1]][0], listApp[winnerPlaces[1]][1]);
  printf("Third place - position: %d, number %d, count %d\n", winnerPlaces[2], listApp[winnerPlaces[2]][0], listApp[winnerPlaces[2]][1]);


  long long prod = (long long)listApp[winnerPlaces[0]][0]
               * listApp[winnerPlaces[1]][0]
               * listApp[winnerPlaces[2]][0];

  printf("The product is: %lld\n", prod);


  return 0;
}
