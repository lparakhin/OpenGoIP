/* 0000f414 FUN_0000f414 */

void FUN_0000f414(int param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  uVar6 = 0;
  iVar2 = FUN_0001f16c(*(undefined4 *)(param_1 + 4));
  uVar1 = 0xffffffff;
  while (iVar2 != 0) {
    iVar3 = FUN_0001f184(iVar2);
    uVar5 = uVar1;
    if ((param_2 & 0xffff) == (*(uint *)(iVar3 + 0x28) & 0xffff)) {
      uVar4 = *(uint *)(iVar3 + 0x98);
      if (uVar6 < uVar4) {
        uVar6 = uVar4;
      }
      uVar5 = uVar4;
      if ((uVar1 != 0xffffffff) && (uVar5 = uVar1, uVar4 <= uVar1)) {
        uVar5 = uVar4;
      }
    }
    iVar2 = FUN_0001f17c(iVar2);
    uVar1 = uVar5;
  }
  if ((int)uVar1 < (int)uVar6) {
    if (5 < (int)(uVar6 - uVar1)) {
      FUN_0000f3bc(param_1,param_2 & 0xffff);
      return;
    }
    return;
  }
  return;
}


