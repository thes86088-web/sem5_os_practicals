#include <stdio.h>

void main(){
  int pid[20] = {0}; int  at[20] = {0}; int  bt[20] = {0};
  int ct[20] = {0} ; int tat[20] = {0}; int wat[20] = {0};

  int completed[20] = {0}; int complete_count = 0;
  
  int n = 0 ; //obtain the number of processes
  printf("number of processes = "); scanf( "%d", &n ); print("\n");

  //obtain the input data
  for( int index=0; index<n; index++ ){
    pid[index] = index;

    printf("arrival time for p%d = ", index); scanf( "%d", at+index ); print("\n");
    printf("burst   time for p%d = ", index); scanf( "%d", bt+index ); print("\n");
  }

  //sjf scheduling
  int time = 0; int context_switch = 0; int prevous = -1;
  float total_tat = 0; float total_wt = 0;
  while( complete_count < n ){
    int shortest = -1;
    
    //search for the shortest process
    for( int i=0; i<n; i++ ){
      if( completed[i]==0 && at[i]<time ){
        if( shortest == -1 || bt[i]<bt[shortest] ){ shortest = i; }
      }
    }

    //no smallest process found
    if(shortest==-1){ time = time + 1; }
    else { //start execution of the smallest process
      if( previous != -1 ){ context_switch = context_switch + 1 ; }
      
      time = time + bt[shortest];
      ct[shortest] = time;
      tat[shortest] = ct[shortest] - at[shortest]; 
      wt[shortest] = tat[shortest] - bt[shortest] ;

      completed[shortest] = 1 ; completed_count ++ ;
      previous = shortest ;
      
      total_tat = total_tat + tat[shortest];
      total_wt = total_wt + wt[shortest];
    }
    
  }

  printf("pid \t at \t bt \t ct \t tat \t wt \n"); //display the output of the sjf scheduling
  for( index=0; index<n; index++ ){
    printf("p%d \t %d \t %d \t %d \t %d \t %d \n", pid[index], at[index], bt[index], ct[index], tat[index], wt[index]);
  }

  printf( "avg_tat = %.2f\n", total_tat/n );
  printf( " avg_wt = %.2f\n",  total_wt/n );
  printf( "number of context switches = %d", context_switch );
  return 0;
    
}
