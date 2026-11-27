/* 0001fd58 FUN_0001fd58 */

undefined4 FUN_0001fd58(int param_1,int param_2)

{
  __pid_t _Var1;
  int __fd;
  
  _Var1 = fork();
  if (_Var1 == -1) {
    return 0xffffffff;
  }
  if (_Var1 == 0) {
    _Var1 = setsid();
    if (_Var1 == -1) {
      return 0xffffffff;
    }
    if (param_1 == 0) {
      chdir(DAT_0001fde0);
    }
    if (param_2 == 0) {
      __fd = open(DAT_0001fde4 /* "/dev/null" */,2,0);
      if (__fd == -1) {
        return 0xffffffff;
      }
      dup2(__fd,0);
      dup2(__fd,1);
      dup2(__fd,2);
    }
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  exit(0);
}


