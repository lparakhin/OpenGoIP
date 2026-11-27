/* 0000fb38 FUN_0000fb38 */

void FUN_0000fb38(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (*param_1 != 0) {
    for (iVar1 = FUN_00026778(); iVar1 != 0; iVar1 = FUN_00026788(iVar1)) {
      puVar2 = (undefined4 *)FUN_00026794(iVar1);
      (**(code **)*puVar2)();
    }
    FUN_00025fa8(*param_1);
  }
  if (param_1[1] != 0) {
    for (iVar1 = FUN_00026778(); iVar1 != 0; iVar1 = FUN_00026788(iVar1)) {
      FUN_00026794(iVar1);
      FUN_0000ef94();
    }
    FUN_00025fa8(*param_1);
  }
  if ((void *)param_1[2] != (void *)0x0) {
    free((void *)param_1[2]);
  }
  free(param_1);
  return;
}


