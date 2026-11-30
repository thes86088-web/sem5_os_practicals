// print the message "hello" twice

#include <stdio.h>
#include <unistd.h>

int main(){

  fork();
  print("Hello");
  return 0;
}

//output : HelloHello
