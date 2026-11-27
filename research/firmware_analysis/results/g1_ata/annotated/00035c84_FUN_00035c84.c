/* 00035c84 FUN_00035c84 */

void FUN_00035c84(undefined4 param_1,int param_2)

{
  if (*DAT_00035cc0 != 0) {
    return;
  }
  if (param_2 == 0) {
    return;
  }
  if (*(int *)(param_2 + 0x454) < 0) {
    return;
  }
  if (*(int *)(param_2 + 0x458) == 1) {
    return;
  }
  *(undefined4 *)(param_2 + 0x458) = 1;
  FUN_00035bac();
  return;
}


