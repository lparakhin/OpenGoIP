/* 0000c87c FUN_0000c87c */

undefined4 FUN_0000c87c(int param_1)

{
  int *piVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x14) != 0) {
    iVar2 = *(int *)(param_1 + 8);
    if (((*(uint *)(iVar2 + 8) & 1) != 0) &&
       (piVar1 = *(int **)(param_1 + 0x10), piVar1 != (int *)0x0)) {
      (**(code **)(*piVar1 + 0x1c))(piVar1,*(undefined4 *)(param_1 + 0xc),1,0,0);
      iVar2 = *(int *)(param_1 + 8);
    }
    if ((*(uint *)(iVar2 + 8) & 2) != 0) {
      FUN_00013630(*(undefined4 *)(param_1 + 0x18),1,param_1,DAT_0000c944);
      piVar1 = *(int **)(param_1 + 0x10);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x1c))(piVar1,*(undefined4 *)(param_1 + 0xc),4,0,0);
      }
    }
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  return 0;
}


