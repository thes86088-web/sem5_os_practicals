#include <stdio.h>

int main(){
  int n, f;
  int i, j, k;
  int pages[50], frames[10], time[10];
  int faults = 0, hits = 0, t = 0;
  int found, lru ;

  printf("Enter the number of pages : "); scanf( "%d", &n ); printf("\n");
  printf("Enter the reference string : "); 
  for( i=0; i<n; i++ ){ scanf( "%d", &pages[i] ); } 

  printf("Enter number of frames : "); scanf( "%d", &f ); 
  for( i=0; i<f; i++ ){ frames[i] = -1 ; time[i] = 0 ; } 

  for( i=0; i<n; i++ ){
    found = 0; t++;
    for( j=0; j<f; j++ ){ if( frames[j] == pages[i] ){ found = 1; hits++ ; time[j] = t; break ; } }

    if( found == 0 ){
      faults++; lru = -1 ;
      for( j=0; j<f; j++ ){ 
        if( frames[j] == -1 ){ lru = j; break ; }
        if( lru == -1 || time[j] < time[lru] ){ lru = j ; }
      }
      frames[lru] = pages[i]; time[lru] = t;
    }
    for( k = 0; k<f; k++ ){ printf("%d", frames[k]); }
    printf(found?"Hit\n":"Fault\n");
  }
  printf("\n Total Page faults = %d", faults); printf("\n Total Page hits = %d", hits);
  return 0 ;
}
