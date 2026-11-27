/* 0000e7ec FUN_0000e7ec */

void FUN_0000e7ec(int param_1,char *param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  char acStack_28 [16];
  
  iVar2 = atoi(param_2);
  snprintf(acStack_28,0x10,DAT_0000e87c /* "STATUS_LINE%d" */,*(undefined4 *)(param_1 + 0x2a4));
  if (iVar2 < 0xc9) {
    param_2 = DAT_0000e880 /* "LOGOUT" */;
  }
  FUN_00040f18(acStack_28,param_2);
  uVar1 = DAT_0000e884 /* "100" */;
  *(undefined4 *)(param_1 + 0x2a8) = 0;
  if (param_3 != 0) {
    FUN_0000e730(uVar1);
    FUN_0003b0d4(param_1,DAT_0000e888 /* "IPPINFO_IDLE" */,0);
    if (*(int *)(param_1 + 0x5c4) != 0) {
      *(undefined4 *)(*(int *)(param_1 + 0x5c4) + 0x1a4) = 0xffffffff;
    }
  }
  return;
}


