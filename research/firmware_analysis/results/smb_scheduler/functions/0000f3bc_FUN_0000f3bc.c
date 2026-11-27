/* 0000f3bc FUN_0000f3bc */

void FUN_0000f3bc(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_0001f16c(*(undefined4 *)(param_1 + 4));
  if (iVar1 == 0) {
    return;
  }
  do {
    iVar2 = FUN_0001f184(iVar1);
    if ((param_2 & 0xffff) == (*(uint *)(iVar2 + 0x28) & 0xffff)) {
      *(undefined4 *)(iVar2 + 0x98) = 0;
    }
    iVar1 = FUN_0001f17c(iVar1);
  } while (iVar1 != 0);
  return;
}


