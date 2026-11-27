/* 00013520 FUN_00013520 */

int FUN_00013520(uint *param_1,uint param_2)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = 0;
  piVar2 = (int *)param_1[0x3e0];
  if (piVar2 == (int *)0x0) {
    return -0xe;
  }
  uVar1 = param_1[2];
  if (uVar1 == 0) {
    iVar3 = (**(code **)(*piVar2 + 4))(piVar2);
    if ((iVar3 < 0) && (iVar3 != -0x73)) {
      return iVar3;
    }
    (**(code **)(*(int *)param_1[0x3e0] + 0xc))((int *)param_1[0x3e0],4,param_1,DAT_000135b8);
    uVar1 = param_1[2];
  }
  *param_1 = *param_1 | param_2;
  param_1[2] = uVar1 + 1;
  return iVar3;
}


