/* 00015198 bst_locked */

void bst_locked(int *param_1)

{
  int iVar1;
  
  iVar1 = *param_1;
  stop_timer(param_1[7]);
  param_1[0x29] = 0;
  if (*(int *)(iVar1 + 0x18c) != 1) {
    return;
  }
  unix_write(*(undefined4 *)(iVar1 + 0x10c),DAT_000151d4 /* HWS */,3);
  return;
}


