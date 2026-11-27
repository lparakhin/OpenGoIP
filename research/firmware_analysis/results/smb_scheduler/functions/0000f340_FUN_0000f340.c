/* 0000f340 FUN_0000f340 */

uint FUN_0000f340(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  iVar1 = FUN_0001f16c(*(undefined4 *)(param_1 + 4));
  uVar4 = 0xffffffff;
  if (iVar1 != 0) {
    do {
      iVar2 = FUN_0001f184(iVar1);
      uVar5 = uVar4;
      if ((((param_2 & 0xffff) == (*(uint *)(iVar2 + 0x28) & 0xffff)) &&
          (uVar3 = *(uint *)(iVar2 + 0x98), uVar5 = uVar3, uVar4 != 0xffffffff)) &&
         (uVar5 = uVar4, uVar3 <= uVar4)) {
        uVar5 = uVar3;
      }
      iVar1 = FUN_0001f17c(iVar1);
      uVar4 = uVar5;
    } while (iVar1 != 0);
    if (uVar5 != 0xffffffff) {
      return uVar5;
    }
  }
  return 0;
}


