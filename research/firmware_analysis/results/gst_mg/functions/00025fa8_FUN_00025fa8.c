/* 00025fa8 FUN_00025fa8 */

void FUN_00025fa8(undefined4 *param_1)

{
  int *piVar1;
  undefined4 local_14 [2];
  
  if (1 < (int)param_1[2]) {
    param_1[2] = param_1[2] + -1;
                    /* WARNING: Subroutine does not return */
    abort();
  }
  local_14[0] = *param_1;
  for (piVar1 = (int *)param_1[3]; piVar1 != (int *)0x0; piVar1 = (int *)piVar1[2]) {
    if (*piVar1 != 0) {
      FUN_0002d70c(*piVar1,piVar1[1]);
    }
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  FUN_0002da7c(local_14);
  return;
}


