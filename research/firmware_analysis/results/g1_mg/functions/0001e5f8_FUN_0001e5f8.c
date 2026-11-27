/* 0001e5f8 FUN_0001e5f8 */

void FUN_0001e5f8(undefined1 *param_1,void *param_2,int param_3,int param_4,int param_5)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  
  memset(param_1,0,0x3b8);
  *param_1 = 1;
  param_1[1] = 0;
  iVar4 = 0;
  do {
    uVar1 = FUN_0001e56c();
    iVar5 = iVar4 + 4;
    param_1[iVar4 + 7] = (char)((uint)uVar1 >> 0x18);
    param_1[iVar4 + 5] = (char)((uint)uVar1 >> 8);
    param_1[iVar4 + 6] = (char)((uint)uVar1 >> 0x10);
    param_1[iVar4 + 4] = (char)uVar1;
    iVar4 = iVar5;
  } while (iVar5 < 0x10);
  if (param_5 != 0) {
    param_1[4] = (char)param_5;
  }
  if (param_4 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = 4;
  }
  if (param_3 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = 2;
  }
  *(uint *)(param_1 + 0x38) = uVar2 | uVar3;
  *(undefined4 *)(param_1 + 0x34) = 1;
  if ((*(uint *)((int)param_2 + 0x100) & 0xffff) != 0) {
    *(undefined4 *)(param_1 + 0x5c) = 1;
    memcpy(param_1 + 0x60,param_2,0x104);
    return;
  }
  return;
}


