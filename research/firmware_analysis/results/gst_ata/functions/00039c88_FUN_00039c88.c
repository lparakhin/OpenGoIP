/* 00039c88 FUN_00039c88 */

undefined4 FUN_00039c88(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int extraout_r1;
  int iVar4;
  int iVar5;
  int iVar6;
  int local_218 [129];
  
  iVar5 = 0;
  memset(local_218,0,0x200);
  piVar1 = DAT_00039d58;
  for (iVar6 = 0; iVar6 < *piVar1; iVar6 = iVar6 + 1) {
    iVar2 = FUN_00022d38(iVar6);
    if (iVar2 != 0) {
      iVar4 = param_1 - iVar2;
      if (iVar4 != 0) {
        iVar4 = 1;
      }
      if (*(int *)(iVar2 + 0x6c0) != 0) {
        iVar4 = 0;
      }
      if (((iVar4 != 0) && (*(int *)(*(int *)(iVar2 + 0x60c) + 0x1ac) == 1)) &&
         (*(int *)(**(int **)(*(int *)(iVar2 + 0x60c) + 0x9a0) + 0x20) == 0)) {
        local_218[iVar5] = iVar6;
        iVar5 = iVar5 + 1;
      }
    }
  }
  if (iVar5 == 0) {
    return 0;
  }
  iVar6 = rand();
  FUN_00058768(iVar6,iVar5);
  uVar3 = FUN_00022d38(local_218[extraout_r1]);
  return uVar3;
}


