#include <stdio.h>

int main(){
  int n, m;
  int i, j , k;
  int alloc[10][10], max[10][10];
  int avail[10], need[10][10];
  int finish = {0}, safe[10];
  inf count = 0, found ;

  printf("Enter the number of processes : "); scanf("%d", &n);
  printf("Enter the number of resources : "); scanf("%d", &m);

  printf("Enter the allocation matrix : \n"); for( i=0; i<n; i++ ){ for( j=0; j<m; j++ ){ scanf("%d", &alloc[i][j]) ; } }
  printf("Enter the maximum matrix : \n");    for( i=0; i<n; i++ ){ for( j=0; j<m; j++ ){ scanf("%d", &max[i][j])   ; } }

  printf("Enter the available resources : \n"); for( j=0; j<m; j++ ){ scanf( "%d", &avail[j] ); }

  for( i=0; i<n; i++ ){ for( j=0; j<m; j++ ){ need[i][j] = max[i][j] - alloc[i][j] ; } }

  while( count < n ){
    found = 0;
    for( i=0; i<n; i++ ){ 
      if( finish[i] == 0 ){ 
        for( j=0; j<m; j++ ){ if( need[i][j]>avail[j] ) break; }
        if( j==m ){ 
          for( k=0; k<m; k++ ){ avail[k] += alloc[i][k] ; }
          safe[count++] = i ; finish[i] = 1; found = 1;
        }
      }
    }
    
    if( found == 0 ){ break; }
  }

  if( count == n ){
    printf("\n system is in SAFE state \n"); 
    printf("safe sequence : "); for( i=0; i<n; i++ ){ printf("p%d ", safe[i]); }
  }
  else{ printf("\n system is in UNSAFE state \n"); }
  
  return 0;
}
