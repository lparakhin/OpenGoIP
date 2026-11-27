/* 00022cf4 FUN_00022cf4 */

int * FUN_00022cf4(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  code *pcVar3;
  
  iVar1 = param_1[1];
  if (iVar1 != 0) {
    pcVar3 = *(code **)(iVar1 + 8);
    param_1[1] = *(int *)(iVar1 + 0xc);
    uVar2 = *(undefined4 *)(iVar1 + 4);
    iVar1 = FUN_0001fc60(pcVar3);
    if (iVar1 != 0) {
      (*pcVar3)(uVar2);
    }
    FUN_0001fc88(pcVar3);
    if (param_1[1] != 0) {
      return param_1;
    }
  }
  if (*param_1 != 0) {
    thunk_FUN_00023bac();
  }
  return (int *)0x0;
}


