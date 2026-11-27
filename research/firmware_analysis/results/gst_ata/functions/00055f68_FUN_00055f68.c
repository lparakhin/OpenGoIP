/* 00055f68 FUN_00055f68 */

void FUN_00055f68(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 local_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 local_14;
  
  local_14 = 0x80;
  memset(&local_94,0,0x80);
  iVar2 = FUN_00054614(param_2,&local_94,&local_14);
  if (iVar2 == 0) {
    *(undefined4 *)(param_1 + 0x21c) = local_94;
    *(undefined4 *)(param_1 + 0x220) = uStack_90;
    *(undefined4 *)(param_1 + 0x224) = uStack_8c;
    *(undefined4 *)(param_1 + 0x228) = uStack_88;
    uVar1 = DAT_00055fd8;
    *(undefined4 *)(param_1 + 0x22c) = local_14;
    *(short *)(param_1 + DAT_00055fdc) = (short)uVar1;
    FUN_00055e90(param_1);
  }
  return;
}


