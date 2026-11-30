#include <stdio.h>
#include <fcntl.h>
#include <unistd.h>

void main(){
  char message[100] = "This file has been written by durvesh"
  char buffer[100] = {0};

  char *filepath = "ostext.txt";
  int fd = open( filepath, O_RDWR );

  if( fd!=-1 ){
    write( fd, message, size_of(message) );

    lseek( fd, 0, SEEK_SET );
    read( fd, buffer, sizeof(message) );
  
    //print("%s\n", buffer);
    close(fd);
  }
  return 0;
} 
