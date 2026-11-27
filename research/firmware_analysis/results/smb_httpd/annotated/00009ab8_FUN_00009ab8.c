/* 00009ab8 FUN_00009ab8 */

void FUN_00009ab8(int param_1)

{
  uint uVar1;
  int iVar2;
  bool bVar3;
  
  iVar2 = *(int *)(param_1 + 0x198);
  uVar1 = iVar2 - 0x18;
  if (iVar2 == 0) {
    return;
  }
  bVar3 = uVar1 < param_1 + 0x18U;
  if (bVar3) {
    iVar2 = 0;
  }
  *(uint *)(param_1 + 0x198) = uVar1;
  if (bVar3) {
    *(int *)(param_1 + 0x198) = iVar2;
  }
  return;
}


