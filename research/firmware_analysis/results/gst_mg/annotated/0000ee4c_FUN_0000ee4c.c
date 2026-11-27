/* 0000ee4c FUN_0000ee4c */

undefined4 FUN_0000ee4c(int param_1)

{
  int *piVar1;
  uint uVar2;
  
  if (*(int *)(param_1 + 0x14) != 0) {
    uVar2 = *(uint *)(*(int *)(param_1 + 8) + 8);
    if (((uVar2 & 1) != 0) && (piVar1 = *(int **)(param_1 + 0x10), piVar1 != (int *)0x0)) {
      (**(code **)(*piVar1 + 0x1c))(piVar1,*(undefined4 *)(param_1 + 0xc),1,0,0);
      uVar2 = *(uint *)(*(int *)(param_1 + 8) + 8);
    }
    if ((uVar2 & 2) != 0) {
      piVar1 = *(int **)(param_1 + 0x10);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x1c))(piVar1,*(undefined4 *)(param_1 + 0xc),4,0,0);
      }
      FUN_00020560(*(undefined4 *)(param_1 + 0x18),1,param_1,DAT_0000eefc);
    }
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  return 0;
}


