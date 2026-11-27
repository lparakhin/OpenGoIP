/* FUNCTION child_exit @ 0804880f */

void child_exit(void)

{
  __pid_t _Var1;
  int local_8;
  
  _Var1 = waitpid(-1,&local_8,1);
  if (_Var1 < 0) {
    fwrite("waitpid failed\n",1,0xf,stderr);
  }
  else {
    fwrite("exit\n",1,5,stderr);
    mysystem();
    fwrite("mysys over\n",1,0xb,stderr);
  }
  return;
}



