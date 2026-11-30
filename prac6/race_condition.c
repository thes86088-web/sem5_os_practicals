#import <stdio.h>
#import <pthread.h>
#import <unistd.h>

void *func1( void *arg ); void *func2( void *arg );
int shared = 1;

int main(){
  pthread_t thread1, thread2;

  pthread_create( &thread1, NULL, func1, NULL );
  pthread_create( &thread2, NULL, func2, NULL );

  pthread_join( thread1, NULL ); //blocks the calling thread
  pthread_join( thread2, NULL );

  printf("final value of shared = %d", shared);
  return 0;
}

void func1( void *arg ){
  int x = shared;
  x++;
  sleep(1); //in units of second
  shared = x ;
  printf("value of shared updated by thread1 = %d\n", shared);
  return NULL ;
}

void func2( void *arg ){
  int y = shared;
  y--;
  sleep(1); //in units of second
  shared = y ;
  printf("value of shared updated by thread1 = %d\n", shared);
  return NULL ;
}
