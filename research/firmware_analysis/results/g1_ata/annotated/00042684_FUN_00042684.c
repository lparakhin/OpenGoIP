/* 00042684 FUN_00042684 */

void FUN_00042684(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  
  local_94 = 0x80;
  memset(&local_90,0,0x80);
  iVar1 = FUN_00040b60(param_2,&local_90,&local_94);
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0x21c) = local_90;
    *(undefined4 *)(param_1 + 0x220) = uStack_8c;
    *(undefined4 *)(param_1 + 0x224) = uStack_88;
    *(undefined4 *)(param_1 + 0x228) = uStack_84;
    *(undefined4 *)(param_1 + 0x22c) = local_94;
    *(char *)(param_1 + 0x21e) = (char)DAT_000426fc;
    *(undefined1 *)(param_1 + 0x21f) = 0xc9;
    FUN_000423a4(param_1);
  }
  return;
}


