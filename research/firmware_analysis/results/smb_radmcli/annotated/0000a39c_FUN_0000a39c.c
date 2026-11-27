/* 0000a39c FUN_0000a39c */

void FUN_0000a39c(void *param_1)

{
  int *piVar1;
  
  if (param_1 == (void *)0x0) {
    return;
  }
  fputs(DAT_0000a428 /* "radmc_release\n" */,(FILE *)*DAT_0000a42c);
  FUN_0000a34c(param_1);
  free(*(void **)((int)param_1 + 0x2c));
  if (*(int *)((int)param_1 + 0x3c) != 0) {
    FUN_00010f68();
  }
  free(param_1);
  piVar1 = (int *)*DAT_0000a430;
  if ((void *)*piVar1 == param_1) {
    *piVar1 = 0;
  }
  if ((void *)piVar1[1] == param_1) {
    piVar1[1] = 0;
  }
  if (*piVar1 == 0) {
    if (piVar1[1] == 0) {
                    /* WARNING: Subroutine does not return */
      exit(-1);
    }
    return;
  }
  return;
}


