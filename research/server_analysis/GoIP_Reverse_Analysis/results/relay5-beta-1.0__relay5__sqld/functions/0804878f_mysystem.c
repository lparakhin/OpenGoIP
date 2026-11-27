/* FUNCTION mysystem @ 0804878f */

void mysystem(void)

{
  __pid_t _Var1;
  int iVar2;
  
  _Var1 = vfork();
  if (_Var1 == -1) {
    fwrite("fork failed",1,0xb,stderr);
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  if ((_Var1 == 0) && (iVar2 = execv("./sqlwebd",webp), iVar2 < 0)) {
    perror("execle error");
                    /* WARNING: Subroutine does not return */
    _exit(-1);
  }
  return;
}



