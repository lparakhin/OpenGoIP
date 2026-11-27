/* 0000ef94 FUN_0000ef94 */

void FUN_0000ef94(int *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  
  close(param_1[5]);
  FUN_000253d4(param_1[5],param_1,DAT_0000f088);
  piVar1 = (int *)FUN_0000edec(*(undefined4 *)*param_1);
  if (param_1[0x107] != 0) {
    (**(code **)(*piVar1 + 0x1c))(piVar1,0,1,0,0);
  }
  while (iVar3 = FUN_00026778(param_1[3]), iVar3 != 0) {
    uVar2 = FUN_00026794();
    FUN_0000ef00();
    FUN_000264c8(param_1[3],uVar2);
  }
  FUN_00025fa8(param_1[3]);
  for (iVar3 = FUN_00026778(param_1[4]); iVar3 != 0; iVar3 = FUN_00026788(iVar3)) {
    FUN_00026794(iVar3);
    FUN_000202a8();
  }
  FUN_00025fa8(param_1[4]);
  if ((void *)param_1[2] != (void *)0x0) {
    free((void *)param_1[2]);
  }
  FUN_000264c8(*(undefined4 *)(*param_1 + 4),param_1);
  free(param_1);
  return;
}


