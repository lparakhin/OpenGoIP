/* FUNCTION child_exit @ 0804c42e */

void child_exit(int signo)

{
  __pid_t _Var1;
  char *__s;
  int local_8;
  
                    /* Unresolved local var: int status@[???] */
  _Var1 = waitpid(-1,&local_8,1);
  if (_Var1 < 0) {
    __s = "waitpid failed\n";
  }
  else {
    fputs("child exit\n",stderr);
    sleep(10);
    mysystem();
    __s = "mysys over\n";
  }
  fputs(__s,stderr);
  return;
}



