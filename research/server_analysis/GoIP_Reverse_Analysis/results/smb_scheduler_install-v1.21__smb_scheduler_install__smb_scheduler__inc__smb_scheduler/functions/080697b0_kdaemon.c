/* FUNCTION kdaemon @ 080697b0 */

undefined4 kdaemon(int param_1,int param_2)

{
  __pid_t _Var1;
  int __fd;
  undefined4 local_18;
  
  _Var1 = fork();
  if (_Var1 == -1) {
    local_18 = 0xffffffff;
  }
  else {
    if (_Var1 != 0) {
                    /* WARNING: Subroutine does not return */
      exit(0);
    }
    _Var1 = setsid();
    if (_Var1 == -1) {
      local_18 = 0xffffffff;
    }
    else {
      if (param_1 == 0) {
        chdir("/");
      }
      if (param_2 == 0) {
        __fd = open("/dev/null",2,0);
        if (__fd == -1) {
          return 0xffffffff;
        }
        dup2(__fd,0);
        dup2(__fd,1);
        dup2(__fd,2);
      }
      local_18 = 0;
    }
  }
  return local_18;
}



