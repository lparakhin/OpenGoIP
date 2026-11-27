/* 0000f474 FUN_0000f474 */

undefined4 FUN_0000f474(int *param_1)

{
  int iVar1;
  code *pcVar2;
  undefined4 uVar3;
  
  iVar1 = param_1[1];
  if (iVar1 != 0) {
    param_1[1] = *(int *)(iVar1 + 0xc);
    pcVar2 = *(code **)(iVar1 + 8);
    uVar3 = *(undefined4 *)(iVar1 + 4);
    iVar1 = FUN_0000cd2c(pcVar2);
    if (iVar1 != 0) {
      (*pcVar2)(uVar3);
    }
    uVar3 = FUN_0000cd4c(pcVar2);
    if (param_1[1] != 0) {
      return uVar3;
    }
  }
  if (*param_1 != 0) {
    thunk_FUN_0001013c();
  }
  return 0;
}


