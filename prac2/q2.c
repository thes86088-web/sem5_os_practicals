//identify parent and child calls

#include <stdio.h>
#include <unistd.h>

int main() {
  
  int pid = fork();

  if( pid==0 ){ print( "Hello from parent\n" ); }
  else{ print( "Hello from child\n" ); }
  
  return 0;
}

/*
output :
  Hello from child
  Hello from parent
*/
