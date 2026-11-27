/* 0000b170 FUN_0000b170 */

void FUN_0000b170(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (*param_1 != 0) {
    for (iVar1 = FUN_000198e8(); iVar1 != 0; iVar1 = FUN_000198f8(iVar1)) {
      puVar2 = (undefined4 *)FUN_00019904(iVar1);
      (**(code **)*puVar2)();
    }
    FUN_0001928c(*param_1);
  }
  if (param_1[1] != 0) {
    for (iVar1 = FUN_000198e8(); iVar1 != 0; iVar1 = FUN_000198f8(iVar1)) {
      FUN_00019904(iVar1);
      FUN_0000b2c8();
    }
    FUN_0001928c(*param_1);
  }
  if ((void *)param_1[2] != (void *)0x0) {
    free((void *)param_1[2]);
  }
  free(param_1);
  return;
}


