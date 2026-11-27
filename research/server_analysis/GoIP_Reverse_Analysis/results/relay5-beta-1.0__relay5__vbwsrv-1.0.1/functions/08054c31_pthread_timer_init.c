/* FUNCTION pthread_timer_init @ 08054c31 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void pthread_timer_init(void)

{
  pthread_mutex_init((pthread_mutex_t *)&timer_list_lock,(pthread_mutexattr_t *)0x0);
  return;
}



