/* 0000f0a8 FUN_0000f0a8 */

undefined4 FUN_0000f0a8(int *param_1)

{
  int iVar1;
  code *pcVar2;
  undefined4 uVar3;
  
  iVar1 = param_1[1];
  if (iVar1 != 0) {
    param_1[1] = *(int *)(iVar1 + 0xc);
    pcVar2 = *(code **)(iVar1 + 8);
    uVar3 = *(undefined4 *)(iVar1 + 4);
    iVar1 = FUN_0000d234(pcVar2);
    if (iVar1 != 0) {
      (*pcVar2)(uVar3);
    }
    uVar3 = FUN_0000d254(pcVar2);
    if (param_1[1] != 0) {
      return uVar3;
    }
  }
  if (*param_1 != 0) {
    thunk_FUN_0000f79c();
  }
  return 0;
}


