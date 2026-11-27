/* 0003bfd0 FUN_0003bfd0 */

void FUN_0003bfd0(int param_1)

{
  __sighandler_t p_Var1;
  int *piVar2;
  char *pcVar3;
  undefined4 in_stack_00000038;
  undefined4 in_stack_00000040;
  undefined4 in_stack_00000048;
  
  if (param_1 == 0xe) {
    FUN_0003e1e4(0,DAT_0003c04c /* "sig_alrm_handler" */,DAT_0003c050 /* "app.c" */,0x10c,DAT_0003c054 /* "SIGALRM caught!!!!!!" */);
    FUN_0003bedc(in_stack_00000038,in_stack_00000040,in_stack_00000048);
    p_Var1 = signal(0xe,DAT_0003c058);
    if (p_Var1 == (__sighandler_t)0xffffffff) {
      piVar2 = __errno_location();
      pcVar3 = strerror(*piVar2);
      printf(DAT_0003c05c /* "signal error: %s\n" */,pcVar3);
                    /* WARNING: Subroutine does not return */
      exit(1);
    }
  }
  return;
}


