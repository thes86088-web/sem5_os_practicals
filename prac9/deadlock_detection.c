#include <stdio.h>

int main(){
  // n = processes, m = resources
  int n, m, i, j , k ; 
  int alloc[10][10], request[10][10];
  int avail[10], work[10], finish[10] = {0} ;
  int count = 0;

  printf( "Enter the number of processes : " ); scanf( "%d", &n ); printf("\n");
  printf( "Enter the number of resources : " ); scanf( "%d", &m ); printf("\n");

  printf( "Enter the allocation matrix : \n" );
  for( int i=0; i<n; i++ ){ for( int j=0; j<m; j++ ) { scanf("%d", &alloc[i][j]); } printf("\n");  }

  printf( "Enter the request matrix : \n" );
  for( int i=0; i<n; i++ ){ for( int j=0; j<m; j++ ) { scanf("%d", &request[i][j]) } printf("\n");  }

  printf( "Enter the available resources : \n" );
  for( int j=0; j<m; j++ ){  scanf("%d", &avail[j]); work[j]=avail[j]; }

  while( count<n ){
    int found = 0;
    for( int i=0; i<n; i++ ){
      if(finish[i]==0){
        for( j=0; j<m; j++ ){ 
          if( request[i][j]>work[j] ){ break; }

          if( j==m ){
            for( k=0; k<m; k++ ){ work[k]+=alloc[i][k] ; }
            finish[i] = 1;
            count++; found = 1;
          }
        }
      }
      if( found = 0 ) { break ; }
    }
    if( count == n ){ printf("\n No Deadlock Detected \n"); }
    else{
      printf( "\n Deadlock Detected ! \n" );
      
      printf( "Deadlocked Processes : ");
      for( i = 0; i<n ; i++ ){ if( finish[i] == 0 ) { printf("P%d", i); } }
    }
  }
  
  return 0;
}
