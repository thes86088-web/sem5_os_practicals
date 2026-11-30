int main(){
  int pages[] = {1,2,3,1,4,2,5};
  int frames[3] = { -1, -1, -1 } ;
  int faults = 0, hits = 0, next = 0; 

  for( int i=0; i<7; i++ ){
    int found = 0;

    for( int j=0; j<3; j++ ){ if( frames[j] == pages[i] ){ found = 1 ; } }
    if( found ){ hits++ }
    else{
      frames[next] = page[i];
      next ++ ; faults ++ ;
    }

    printf("page = %d\n", page[i]);
    printf("frames : %d %d %d\t", frames[0], frames[1], frames[2] );
    printf( found?"hit\n":"fault\n" )
  }

  printf( "faults = %d \t hits = %d", faults, hits );
}
