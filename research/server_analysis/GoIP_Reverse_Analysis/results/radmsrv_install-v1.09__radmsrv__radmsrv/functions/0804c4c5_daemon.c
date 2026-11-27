/* FUNCTION daemon @ 0804c4c5 */

int daemon(int nochdir,int noclose)

{
  __pid_t _Var1;
  
  _Var1 = fork();
  if (_Var1 == -1) {
    return -1;
  }
  if (_Var1 == 0) {
    _Var1 = setsid();
    if (_Var1 < 0) {
      perror("setsid");
      return -1;
    }
    _Var1 = fork();
    if (_Var1 == -1) {
      return -1;
    }
    if (_Var1 == 0) {
      if (nochdir == 0) {
        chdir("/");
      }
      if (noclose == 0) {
        closeall(0);
        open("/dev/null",2);
        dup(0);
        dup(0);
        return 0;
      }
      return 0;
    }
  }
                    /* WARNING: Subroutine does not return */
  _exit(0);
}



