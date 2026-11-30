#include <stdio.h>

void swap( int *a, int *b ){
  int temp = *a;
  *a = *b;
  *b = temp;
}

void main(){
  int pid[20] = {0}; int  at[20] = {0}; int  bt[20] = {0};
  int ct[20] = {0} ; int tat[20] = {0}; int wat[20] = {0};
  int n = 0 ;

  //obtain the number of processes
  printf("number of processes = "); scanf( "%d", &n ); print("\n");

  //obtain the input data
  for( int index=0; index<n; index++ ){
    pid[index] = index;

    printf("arrival time for p%d = ", index); scanf( "%d", at+index ); print("\n");
    printf("burst   time for p%d = ", index); scanf( "%d", bt+index ); print("\n");
  }

  //sort the processes in ascending order of arrival time
  for( int i = 0; i<n; i++ ){
    for( int j = i+1 ; j<n; j++ ){
      int c1= at[i]>at[j] ;  int c2= ( at[i]==at[j] ) && ( pid[i]>pid[j] ) ;
      if( c1 || c2 ){
        swap( &pid[i], &pid[j] ); //swap pid
        swap(  &at[i], &at[j]  );//swap at
        swap(  &bt[i], &bt[j]  ) ; //swap bt     
      }
    }
  }

  float avg_tat = 0; float avg_wt = 0;

  printf("pid \t at \t bt \t ct \t tat \t wt \n");
  //execute the processes
  int t = 0;
  for( index=0; index<n; index++ ){
    t = t + bt[index] ;
    ct[index] = t;
    
    tat[index] =  ct[index] - at[index] ;
    wat[index] = tat[index] - bt[index] ;

    avg_tat = avg_tat + tat[index] ;
    avg_wt  = avg_wt  +  wt[index] ;

    printf("p%d \t %d \t %d \t %d \t %d \t %d \n", pid[index], at[index], bt[index], ct[index], tat[index], wt[index]);
  }

  printf( "avg_tat = %.2f\n", avg_tat/n );
  printf( " avg_wt = %.2f\n",  avg_wt/n );

  return 0;
    
}
