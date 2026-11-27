/* 00015d80 FUN_00015d80 */

void FUN_00015d80(int param_1)

{
  int iVar1;
  undefined4 unaff_r4;
  undefined4 unaff_lr;
  
  if (*(int *)(param_1 + 0x74) != 0) {
    FUN_00015bd4(*DAT_00015db8);
    *(undefined4 *)(param_1 + 0x74) = 0;
  }
  iVar1 = *(int *)(param_1 + 8);
  if (-1 < iVar1) {
    FUN_00017ca0(iVar1,param_1,DAT_00014bcc,iVar1,unaff_r4,unaff_lr);
    close(*(int *)(param_1 + 8));
    *(undefined4 *)(param_1 + 8) = 0xffffffff;
  }
  iVar1 = *(int *)(param_1 + 0xc);
  if (-1 < iVar1) {
    FUN_00017ca0(iVar1,param_1,DAT_00014bd0,iVar1,unaff_r4,unaff_lr);
    close(*(int *)(param_1 + 0xc));
    *(undefined4 *)(param_1 + 0xc) = 0xffffffff;
  }
  *(undefined4 *)(param_1 + 0x6c) = 0;
  *(undefined4 *)(param_1 + 0x50) = 0;
  *(undefined4 *)(param_1 + 0x54) = 0;
  *(undefined4 *)(param_1 + 0x58) = 0;
  *(undefined4 *)(param_1 + 0x5c) = 0;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0;
  *(undefined4 *)(param_1 + 0x68) = 0;
  return;
}


