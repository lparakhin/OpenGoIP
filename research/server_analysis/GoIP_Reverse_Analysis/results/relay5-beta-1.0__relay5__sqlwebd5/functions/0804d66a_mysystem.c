/* FUNCTION mysystem @ 0804d66a */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void mysystem(void)

{
  __pid_t _Var1;
  
  _Var1 = fork();
  if (_Var1 == -1) {
    fwrite("fork failed",1,0xb,stderr);
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  if (_Var1 == 0) {
    webd_main(host,httpport);
                    /* WARNING: Subroutine does not return */
    exit(0);
  }
  return;
}



