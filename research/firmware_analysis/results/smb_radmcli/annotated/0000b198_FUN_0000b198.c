/* 0000b198 FUN_0000b198 */

void FUN_0000b198(int param_1)

{
  __sighandler_t p_Var1;
  int *piVar2;
  char *pcVar3;
  undefined4 in_stack_00000038;
  undefined4 in_stack_00000040;
  undefined4 in_stack_00000048;
  
  if (param_1 == 0xe) {
    FUN_0000d3ac(0,DAT_0000b214 /* "sig_alrm_handler" */,DAT_0000b218 /* "app.c" */,0x10c,DAT_0000b21c /* "SIGALRM caught!!!!!!" */);
    FUN_0000b0a4(in_stack_00000038,in_stack_00000040,in_stack_00000048);
    p_Var1 = signal(0xe,DAT_0000b220);
    if (p_Var1 == (__sighandler_t)0xffffffff) {
      piVar2 = __errno_location();
      pcVar3 = strerror(*piVar2);
      printf(DAT_0000b224 /* "signal error: %s\n" */,pcVar3);
                    /* WARNING: Subroutine does not return */
      exit(1);
    }
  }
  return;
}


