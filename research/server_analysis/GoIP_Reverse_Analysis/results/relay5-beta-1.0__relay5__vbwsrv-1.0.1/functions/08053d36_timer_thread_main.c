/* FUNCTION timer_thread_main @ 08053d36 */

void * timer_thread_main(void *arg)

{
  pthread_timer_init();
  do {
    timer_check_timeout();
    usleep(5000);
  } while( true );
}



