/* 0001a140 FUN_0001a140 */

void FUN_0001a140(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_0001f16c(*(undefined4 *)(param_1 + 8));
  if (iVar1 == 0) {
    return;
  }
  do {
    iVar2 = FUN_0001f184(iVar1);
    if (((iVar2 != 0) && (*(int *)(iVar2 + 0x28) * 0x10000 == *(int *)(param_2 + 0x28) * 0x10000))
       && (*(int *)(iVar2 + 0x60) == param_2)) {
      *(undefined4 *)(iVar2 + 0x60) = 0;
    }
    iVar1 = FUN_0001f17c(iVar1);
  } while (iVar1 != 0);
  return;
}


