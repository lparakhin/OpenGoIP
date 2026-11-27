/* 0000f1e0 FUN_0000f1e0 */

int * FUN_0000f1e0(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = param_1[1];
  if (iVar2 != 0) {
    uVar1 = *(undefined4 *)(iVar2 + 4);
    param_1[1] = *(int *)(iVar2 + 0xc);
    (**(code **)(iVar2 + 8))(uVar1);
    if (param_1[1] != 0) {
      return param_1;
    }
  }
  if (*param_1 != 0) {
    thunk_FUN_00010030();
  }
  return (int *)0x0;
}


