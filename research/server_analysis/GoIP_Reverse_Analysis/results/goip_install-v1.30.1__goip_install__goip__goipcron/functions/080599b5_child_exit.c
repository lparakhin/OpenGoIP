/* FUNCTION child_exit @ 080599b5 */

void child_exit(void)

{
  __pid_t _Var1;
  int local_8;
  
  _Var1 = waitpid(-1,&local_8,1);
  if (_Var1 < 0) {
    fwrite("waitpid failed\n",1,0xf,stderr);
  }
  else {
    fwrite("child exit\n",1,0xb,stderr);
    sleep(1);
    mysystem(real_argc,real_argv);
    fwrite("mysys over\n",1,0xb,stderr);
  }
  return;
}



