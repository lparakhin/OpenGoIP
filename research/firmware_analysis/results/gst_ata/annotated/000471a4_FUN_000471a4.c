/* 000471a4 FUN_000471a4 */

void FUN_000471a4(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  char *__nptr;
  int *__ptr;
  
  FUN_00052308(0,DAT_000472d0 /* "smb_exp_init" */,DAT_000472d4 /* "smb_exp.c" */,0x72);
  if ((-1 < param_2 || -1 < param_4) || (-1 < param_5)) {
    if (*(int *)(param_1 + 0x29c) != 0) {
      *(int *)(*(int *)(param_1 + 0x29c) + 0x10) = param_2;
      *(int *)(*(int *)(param_1 + 0x29c) + 0x14) = param_3;
      *(int *)(*(int *)(param_1 + 0x29c) + 0x18) = param_4;
      *(int *)(*(int *)(param_1 + 0x29c) + 0x1c) = param_5;
      return;
    }
    piVar3 = (int *)malloc(0x30);
    if (piVar3 == (int *)0x0) {
      FUN_000521e4(0,DAT_000472d0 /* "smb_exp_init" */,DAT_000472d4 /* "smb_exp.c" */,0x79);
      return;
    }
    memset(piVar3,0,0x30);
    piVar3[10] = 1;
    *piVar3 = param_1;
    *(int **)(param_1 + 0x29c) = piVar3;
    uVar2 = DAT_000472dc /* "smb_exp_counting" */;
    uVar1 = DAT_000472d8;
    piVar3[4] = param_2;
    piVar3[5] = param_3;
    piVar3[6] = param_4;
    piVar3[7] = param_5;
    piVar3[9] = 0;
    iVar4 = FUN_000551cc(1000,piVar3,uVar1,uVar2);
    piVar3[1] = iVar4;
    __nptr = (char *)FUN_00031390(DAT_000472e0 /* "L%d_EXP_DROP" */,*(int *)(param_1 + 0x2ac) + 1);
    if (__nptr == (char *)0x0) {
      return;
    }
    iVar4 = atoi(__nptr);
    piVar3[10] = iVar4;
    return;
  }
  __ptr = *(int **)(param_1 + 0x29c);
  piVar3 = __ptr;
  if (__ptr != (int *)0x0) {
    piVar3 = (int *)0x1;
  }
  if (param_2 != -1) {
    piVar3 = (int *)0x0;
  }
  if (piVar3 == (int *)0x0) {
    return;
  }
  if (param_4 != -1 || param_5 != -1) {
    return;
  }
  if (__ptr == (int *)0x0) {
    return;
  }
  if (__ptr[1] != 0) {
    thunk_FUN_00054f38();
    FUN_00055200(__ptr[1]);
  }
  *(undefined4 *)(*__ptr + 0x29c) = 0;
  free(__ptr);
  return;
}


