/* 0001928c FUN_0001928c */

void FUN_0001928c(undefined4 *param_1)

{
  int *piVar1;
  undefined4 local_10;
  
  if (1 < (int)param_1[2]) {
    param_1[2] = param_1[2] + -1;
                    /* WARNING: Subroutine does not return */
    abort();
  }
  local_10 = *param_1;
  for (piVar1 = (int *)FUN_000198e8(); piVar1 != (int *)0x0; piVar1 = (int *)FUN_000198f8(piVar1)) {
    if (*piVar1 != 0) {
      FUN_000209f4(*piVar1,piVar1[1]);
    }
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  FUN_00020dc8(&local_10);
  return;
}


