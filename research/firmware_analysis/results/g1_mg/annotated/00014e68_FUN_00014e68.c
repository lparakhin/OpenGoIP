/* 00014e68 FUN_00014e68 */

undefined4 FUN_00014e68(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  bool bVar4;
  
  iVar2 = 3;
  uVar3 = 1;
  iVar1 = param_1;
  do {
    bVar4 = (param_2 & uVar3) != 0;
    if (bVar4) {
      *(undefined4 *)(iVar1 + 0x50) = param_3;
    }
    uVar3 = uVar3 << 1;
    if (bVar4) {
      *(undefined4 *)(iVar1 + 0x54) = param_4;
    }
    iVar2 = iVar2 + -1;
    iVar1 = iVar1 + 8;
  } while (-1 < iVar2);
  uVar3 = *(uint *)(param_1 + 0x54);
  if (uVar3 != 0) {
    uVar3 = 1;
  }
  if (*(int *)(param_1 + 0x5c) != 0) {
    uVar3 = uVar3 | 4;
  }
  if (uVar3 == 0) {
    FUN_00017ca0(*(undefined4 *)(param_1 + 8),param_1,DAT_00014f24);
  }
  else {
    FUN_00017cf0(*(undefined4 *)(param_1 + 8),uVar3,param_1,DAT_00014f24);
  }
  uVar3 = *(uint *)(param_1 + 100);
  if (uVar3 != 0) {
    uVar3 = 1;
  }
  if (*(int *)(param_1 + 0x6c) != 0) {
    uVar3 = uVar3 | 4;
  }
  if (uVar3 == 0) {
    FUN_00017ca0(*(undefined4 *)(param_1 + 0xc),param_1,DAT_00014f28);
  }
  else {
    FUN_00017cf0(*(undefined4 *)(param_1 + 0xc),uVar3,param_1,DAT_00014f28);
  }
  return 0;
}


