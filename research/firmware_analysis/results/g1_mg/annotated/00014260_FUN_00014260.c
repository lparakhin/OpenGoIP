/* 00014260 FUN_00014260 */

undefined4 FUN_00014260(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined1 *local_810;
  undefined1 auStack_80c [2048];
  
  local_810 = auStack_80c;
  iVar1 = FUN_00013f24(param_1,auStack_80c,param_2);
  iVar2 = FUN_0001410c(param_1,local_810 + iVar1);
  piVar4 = *(int **)(param_1 + 0xf90);
  iVar1 = iVar1 + iVar2;
  if (piVar4 != (int *)0x0) {
    if ((*(code **)(*piVar4 + 8) != (code *)0x0) &&
       (iVar1 = (**(code **)(*piVar4 + 8))(piVar4,&local_810,iVar1), iVar1 < 0)) {
      return 0xffffffff;
    }
  }
  uVar3 = (**(code **)(**(int **)(param_1 + 0xf80) + 0x18))
                    (*(int **)(param_1 + 0xf80),local_810,iVar1);
  return uVar3;
}


