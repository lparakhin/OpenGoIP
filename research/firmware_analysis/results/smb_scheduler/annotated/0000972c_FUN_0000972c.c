/* 0000972c FUN_0000972c */

void FUN_0000972c(int param_1,char *param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 unaff_r4;
  int iVar3;
  undefined4 unaff_lr;
  
  FUN_0001f944(0,DAT_00009824 /* "process_ipin_info" */,DAT_00009820 /* "callback.c" */,0x18,DAT_0000981c,param_2);
  iVar1 = strncmp(param_2,DAT_00009828 /* "RRULE" */,5);
  if (iVar1 == 0) {
    iVar1 = 0;
    do {
      iVar3 = *(int *)(DAT_0000f508 + iVar1 * 4);
      iVar1 = iVar1 + 1;
      if ((iVar3 != 0) && (*(int *)(iVar3 + 0x3c) != 0)) {
        FUN_0000d564();
        piVar2 = *(int **)(*(int *)(iVar3 + 0x3c) + 0x60);
        if (piVar2 != (int *)0x0) {
          *piVar2 = *(int *)(*(int *)(iVar3 + 0x3c) + 0x58) * 1000;
        }
      }
    } while (iVar1 < 0x400);
    return;
  }
  iVar1 = strncmp(param_2,DAT_0000982c /* "SRULE" */,5);
  if (iVar1 == 0) {
    iVar1 = FUN_0001f16c(*(undefined4 *)(param_1 + 0xc));
    if (iVar1 == 0) {
      return;
    }
    do {
      iVar3 = FUN_0001f184(iVar1);
      if ((iVar3 != 0) && (*(int *)(iVar3 + 0x38) != 0)) {
        FUN_00010d1c();
      }
      iVar1 = FUN_0001f17c(iVar1);
    } while (iVar1 != 0);
    return;
  }
  iVar1 = strncmp(param_2,DAT_00009830 /* "AUTOD" */,5);
  if (iVar1 == 0) {
    iVar1 = 0;
    do {
      iVar3 = *(int *)(DAT_0000f54c + iVar1 * 4);
      iVar1 = iVar1 + 1;
      if (iVar3 != 0) {
        FUN_0000dc6c(iVar3,*(undefined4 *)(iVar3 + 0x44));
        FUN_0000e0e8(iVar3,*(undefined4 *)(iVar3 + 0x48));
      }
    } while (iVar1 < 0x400);
    return;
  }
  iVar1 = strncmp(param_2,DAT_00009834 /* "BAL" */,3);
  piVar2 = DAT_0000f5a0;
  if (iVar1 == 0) {
    if (*DAT_0000f5a0 != 0) {
      FUN_0000d3f8();
    }
    iVar1 = FUN_00011430();
    *piVar2 = iVar1;
    iVar1 = 0;
    do {
      iVar3 = *(int *)(DAT_0000f5a4 + iVar1 * 4);
      iVar1 = iVar1 + 1;
      if ((iVar3 != 0) && (*(int *)(iVar3 + 0x40) != 0)) {
        *(int *)(iVar3 + 0x40) = *piVar2;
      }
    } while (iVar1 < 0x400);
    return;
  }
  iVar1 = strncmp(param_2,DAT_00009838 /* "SIMNUM" */,6);
  if (iVar1 != 0) {
    return;
  }
  iVar1 = FUN_0000e3b4();
  if (iVar1 != 1) {
    return;
  }
  iVar1 = 0;
  do {
    iVar3 = *(int *)(DAT_0000f604 + iVar1 * 4);
    iVar1 = iVar1 + 1;
    if (((iVar3 != 0) && (iVar3 = *(int *)(iVar3 + 0x3c), iVar3 != 0)) &&
       (iVar3 = *(int *)(iVar3 + 0xe8), iVar3 != 0)) {
      FUN_0001648c(iVar3,0x69,*DAT_0000f608,DAT_0000f608,unaff_r4,unaff_lr);
    }
  } while (iVar1 < 0x400);
  return;
}


