/* FUNCTION mysystem @ 080524b4 */

void mysystem(undefined4 param_1,undefined4 param_2)

{
  __pid_t _Var1;
  
  _Var1 = fork();
  if (_Var1 == -1) {
    fwrite("fork failed",1,0xb,stderr);
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  if (_Var1 == 0) {
    real_main(param_1,param_2);
                    /* WARNING: Subroutine does not return */
    exit(0);
  }
  return;
}



