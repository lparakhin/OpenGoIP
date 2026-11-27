/* FUNCTION daemon @ 08059868 */

int daemon(int __nochdir,int __noclose)

{
  __pid_t _Var1;
  int local_c;
  
  _Var1 = fork();
  if (_Var1 == -1) {
    local_c = -1;
  }
  else {
    if (_Var1 != 0) {
                    /* WARNING: Subroutine does not return */
      _exit(0);
    }
    _Var1 = setsid();
    if (_Var1 < 0) {
      perror("setsid");
      local_c = -1;
    }
    else {
      _Var1 = fork();
      if (_Var1 == -1) {
        local_c = -1;
      }
      else {
        if (_Var1 != 0) {
                    /* WARNING: Subroutine does not return */
          _exit(0);
        }
        if (__nochdir == 0) {
          chdir("/");
        }
        if (__noclose == 0) {
          closeall(0);
          open("/dev/null",2);
          dup(0);
          dup(0);
        }
        local_c = 0;
      }
    }
  }
  return local_c;
}



