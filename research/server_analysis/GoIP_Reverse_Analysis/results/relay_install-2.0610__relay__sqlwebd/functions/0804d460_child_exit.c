/* FUNCTION child_exit @ 0804d460 */

void child_exit(int signo)

{
  __pid_t _Var1;
  int local_8;
  
                    /* Unresolved local var: int status@[???] */
  _Var1 = waitpid(-1,&local_8,1);
  if (_Var1 < 0) {
    fprintf(stderr,"waitpid failed\n");
  }
  else {
    fprintf(stderr,"child exit\n");
    sleep(10);
    mysystem();
    fprintf(stderr,"mysys over\n");
  }
  return;
}



