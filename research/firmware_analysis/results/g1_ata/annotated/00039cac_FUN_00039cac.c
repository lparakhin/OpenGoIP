/* 00039cac FUN_00039cac */

void FUN_00039cac(int *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  char acStack_48 [32];
  sockaddr local_28;
  
  param_1[2] = 0;
  piVar1 = DAT_00039e54;
  sprintf(acStack_48,DAT_00039e50 /* "LINE%d_%s" */,*(int *)(*param_1 + 0x2a4) + 1,DAT_00039e4c /* "SMS_LOGIN" */);
  FUN_00040f18(acStack_48,DAT_00039e58);
  uVar4 = DAT_00039e6c;
  uVar3 = DAT_00039e68 /* "smsudps.c" */;
  uVar2 = DAT_00039e64 /* "logout_timeout" */;
  uVar7 = DAT_00039e60 /* "line%d try to bind port %d" */;
  iVar8 = *param_1;
  iVar5 = *piVar1 * 1000;
  iVar6 = (*(int *)(iVar8 + 0x2a4) + iVar5 + 0x2707) * 0x10000;
  local_28.sa_data[1] = (char)((uint)iVar6 >> 0x10);
  local_28.sa_family._0_1_ = 2;
  local_28.sa_family._1_1_ = 0;
  local_28.sa_data[0] = (char)((uint)iVar6 >> 0x18);
  if (*DAT_00039e5c != 0) {
    iVar6 = *(int *)(iVar8 + 0x2a4);
    iVar8 = *(int *)(iVar8 + 0x2a4);
    *piVar1 = *piVar1 + 1;
    FUN_0003e1e4(0,uVar2,uVar3,uVar4,uVar7,iVar6 + 1,iVar8 + iVar5 + 0x2707);
  }
  if (0x32 < *piVar1) {
    *piVar1 = 1;
  }
  local_28.sa_data[2] = '\0';
  local_28.sa_data[3] = '\0';
  local_28.sa_data[4] = '\0';
  local_28.sa_data[5] = '\0';
  if (-1 < param_1[1]) {
    FUN_0003bba0(param_1[1],param_1,DAT_00039e70);
    close(param_1[1]);
  }
  iVar5 = socket(2,2,0x11);
  param_1[1] = iVar5;
  uVar7 = DAT_00039e74;
  if ((iVar5 < 0) || (iVar5 = bind(iVar5,&local_28,0x10), uVar7 = DAT_00039e78, iVar5 < 0)) {
    FUN_0003e2f0(0,DAT_00039e64 /* "logout_timeout" */,DAT_00039e68 /* "smsudps.c" */,uVar7);
  }
  else {
    FUN_0003bbf0(param_1[1],1,param_1,DAT_00039e70);
    FUN_00039e7c(param_1);
  }
  FUN_00041600(param_1[0x10],1);
  return;
}


