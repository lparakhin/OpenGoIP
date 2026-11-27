/* FUNCTION daemon @ 0804d320 */

int daemon(int nochdir,int noclose)

{
  __pid_t _Var1;
  int local_8;
  
  _Var1 = fork();
  if (_Var1 == -1) {
    local_8 = -1;
  }
  else {
    if (_Var1 != 0) {
                    /* WARNING: Subroutine does not return */
      _exit(0);
    }
    _Var1 = setsid();
    if (_Var1 < 0) {
      perror("setsid");
      local_8 = -1;
    }
    else {
      _Var1 = fork();
      if (_Var1 == -1) {
        local_8 = -1;
      }
      else {
        if (_Var1 != 0) {
                    /* WARNING: Subroutine does not return */
          _exit(0);
        }
        if (nochdir == 0) {
          chdir("/");
        }
        if (noclose == 0) {
          closeall(0);
          open("/dev/null",2);
          dup(0);
          dup(0);
        }
        local_8 = 0;
      }
    }
  }
  return local_8;
}



