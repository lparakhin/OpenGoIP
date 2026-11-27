/* 00043aa4 FUN_00043aa4 */

void FUN_00043aa4(int *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint16_t uVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  char acStack_48 [32];
  sockaddr local_28;
  
  param_1[2] = 0;
  piVar1 = DAT_00043c68;
  sprintf(acStack_48,DAT_00043c64 /* LINE%d_%s */,*(int *)(*param_1 + 0x2ac) + 1,DAT_00043c60 /* SMS_LOGIN */);
  setsyscfg(acStack_48,DAT_00043c6c);
  local_28.sa_family._0_1_ = 2;
  local_28.sa_family._1_1_ = 0;
  uVar5 = htons((uint16_t)
                ((uint)((*(int *)(*param_1 + 0x2ac) + *piVar1 * 1000 + 0x2707) * 0x10000) >> 0x10));
  uVar4 = DAT_00043c80;
  uVar3 = DAT_00043c7c /* smsudps.c */;
  uVar2 = DAT_00043c78 /* logout_timeout */;
  uVar7 = DAT_00043c74 /* line%d try to bind port %d */;
  local_28.sa_data[1] = (char)(uVar5 >> 8);
  local_28.sa_data[0] = (char)uVar5;
  if (*DAT_00043c70 != 0) {
    iVar6 = *(int *)(*param_1 + 0x2ac);
    iVar9 = *piVar1;
    iVar8 = *(int *)(*param_1 + 0x2ac);
    *piVar1 = iVar9 + 1;
    __debug_log(4,uVar2,uVar3,uVar4,uVar7,iVar6 + 1,iVar8 + iVar9 * 1000 + 0x2707);
  }
  if (0x32 < *piVar1) {
    *piVar1 = 1;
  }
  local_28.sa_data._2_4_ = htonl(0);
  if (-1 < param_1[1]) {
    unregister_sock(param_1[1],param_1,DAT_00043c84);
    close(param_1[1]);
  }
  iVar6 = socket(2,2,0x11);
  param_1[1] = iVar6;
  uVar7 = DAT_00043c88;
  if ((iVar6 < 0) || (iVar6 = bind(iVar6,&local_28,0x10), uVar7 = DAT_00043c8c, iVar6 < 0)) {
    __debug_log(1,DAT_00043c78 /* logout_timeout */,DAT_00043c7c /* smsudps.c */,uVar7,DAT_00043c90 /* SYS ERROR: %m */);
  }
  else {
    register_sock(param_1[1],1,param_1,DAT_00043c84);
    sms_cli_register(param_1);
  }
  start_timer(param_1[0x10],1);
  return;
}


