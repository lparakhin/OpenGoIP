/* 0001cca0 FUN_0001cca0 */

void FUN_0001cca0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  if (param_2 < 1) {
    return;
  }
  for (iVar1 = FUN_0001f16c(*(undefined4 *)(param_1 + 8)); iVar1 != 0; iVar1 = FUN_0001f17c(iVar1))
  {
    iVar2 = FUN_0001f184(iVar1);
    if ((iVar2 != 0) && (*(int *)(iVar2 + 0x38) == param_2)) {
      FUN_0001a8c0();
    }
  }
  iVar1 = FUN_0001f16c(*(undefined4 *)(param_1 + 4));
  if (iVar1 == 0) {
    return;
  }
  do {
    iVar2 = FUN_0001f184(iVar1);
    if ((iVar2 != 0) && (*(int *)(iVar2 + 0x38) == param_2)) {
      FUN_0001a8c0();
    }
    iVar1 = FUN_0001f17c(iVar1);
  } while (iVar1 != 0);
  return;
}


