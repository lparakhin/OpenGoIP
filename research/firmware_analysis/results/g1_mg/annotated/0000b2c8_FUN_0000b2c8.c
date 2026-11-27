/* 0000b2c8 FUN_0000b2c8 */

void FUN_0000b2c8(int *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  close(param_1[0xf]);
  FUN_00017ca0(param_1[0xf],param_1,DAT_0000b3cc);
  piVar1 = (int *)FUN_0000b558(*param_1);
  if (param_1[0x111] != 0) {
    (**(code **)(*piVar1 + 0x1c))(piVar1,0,1,0,0);
  }
  piVar1 = param_1 + 3;
  while (iVar2 = FUN_000198e8(piVar1), iVar2 != 0) {
    uVar3 = FUN_00019904();
    FUN_0000b92c();
    FUN_00019658(piVar1,uVar3);
  }
  FUN_0001928c(piVar1);
  for (iVar2 = FUN_000198e8(param_1 + 9); iVar2 != 0; iVar2 = FUN_000198f8(iVar2)) {
    FUN_00019904(iVar2);
    FUN_00013350();
  }
  FUN_0001928c(param_1 + 9);
  if ((void *)param_1[2] != (void *)0x0) {
    free((void *)param_1[2]);
  }
  FUN_00019658(*(undefined4 *)(*param_1 + 4),param_1);
  free(param_1);
  return;
}


