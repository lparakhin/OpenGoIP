/* FUNCTION child_exit @ 0804d6dc */

void child_exit(int signo)

{
  __pid_t _Var1;
  int local_8;
  
                    /* Unresolved local var: int status@[???] */
  _Var1 = waitpid(-1,&local_8,1);
  if (_Var1 < 0) {
    fwrite("waitpid failed\n",1,0xf,stderr);
  }
  else {
    fwrite("child exit\n",1,0xb,stderr);
    sleep(10);
    mysystem();
    fwrite("mysys over\n",1,0xb,stderr);
  }
  return;
}



