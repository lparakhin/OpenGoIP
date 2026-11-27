/* 00034d8c FUN_00034d8c */

void FUN_00034d8c(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  int *piVar1;
  int iVar2;
  
  if ((-1 < param_4 || -1 < param_2) || (-1 < param_5)) {
    iVar2 = *(int *)(param_1 + 0x298);
    if (iVar2 != 0) {
      *(int *)(iVar2 + 0x1c) = param_5;
      *(int *)(iVar2 + 0x10) = param_2;
      *(int *)(iVar2 + 0x14) = param_3;
      *(int *)(iVar2 + 0x18) = param_4;
      return;
    }
    piVar1 = (int *)malloc(0x38);
    if (piVar1 != (int *)0x0) {
      memset(piVar1,0,0x38);
      *(int **)(param_1 + 0x298) = piVar1;
      piVar1[4] = param_2;
      piVar1[5] = param_3;
      piVar1[6] = param_4;
      piVar1[7] = param_5;
      piVar1[0xc] = 0;
      *piVar1 = param_1;
      iVar2 = FUN_000415a8(1000,piVar1,DAT_00034e80,DAT_00034e84 /* "smb_exp_counting" */);
      piVar1[1] = iVar2;
      return;
    }
    FUN_0003e2f0(0,DAT_00034e78 /* "smb_exp_init" */,DAT_00034e7c /* "smb_exp.c" */,0x67);
    return;
  }
  piVar1 = *(int **)(param_1 + 0x298);
  if (piVar1 == (int *)0x0 || param_2 != -1) {
    return;
  }
  if (param_5 == -1 && param_4 == -1) {
    if (piVar1 != (int *)0x0) {
      thunk_FUN_0004137c(piVar1[1]);
      FUN_000415e8(piVar1[1]);
      *(undefined4 *)(*piVar1 + 0x298) = 0;
      free(piVar1);
      return;
    }
    return;
  }
  return;
}


