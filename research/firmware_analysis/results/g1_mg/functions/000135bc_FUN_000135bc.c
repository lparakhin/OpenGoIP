/* 000135bc FUN_000135bc */

undefined4 FUN_000135bc(int param_1)

{
  int iVar1;
  int *piVar2;
  code *pcVar3;
  
  piVar2 = *(int **)(param_1 + 0xf80);
  if (piVar2 == (int *)0x0) {
    return 0xfffffff2;
  }
  iVar1 = *(int *)(param_1 + 8) + -1;
  if ((*(int *)(param_1 + 8) == 0) || (*(int *)(param_1 + 8) = iVar1, iVar1 == 0)) {
    (**(code **)(*piVar2 + 8))(piVar2);
    if ((*(int **)(param_1 + 0xf90) != (int *)0x0) &&
       (pcVar3 = *(code **)(**(int **)(param_1 + 0xf90) + 0x10), pcVar3 != (code *)0x0)) {
      (*pcVar3)();
    }
  }
  return 0;
}


