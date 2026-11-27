/* 0000a23c FUN_0000a23c */

void FUN_0000a23c(void *param_1)

{
  int *piVar1;
  
  if (param_1 == (void *)0x0) {
    return;
  }
  fputs(DAT_0000a2d4 /* "radmc_release\n" */,(FILE *)*DAT_0000a2d0);
  FUN_0000a0cc(param_1);
  free(*(void **)((int)param_1 + 0x2c));
  if (*(int *)((int)param_1 + 0x3c) != 0) {
    FUN_000103cc();
  }
  free(param_1);
  if (*(void **)*DAT_0000a2d8 == param_1) {
    *(undefined4 *)*DAT_0000a2d8 = 0;
  }
  piVar1 = (int *)*DAT_0000a2d8;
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


