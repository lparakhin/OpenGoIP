/* 000484b8 FUN_000484b8 */

void FUN_000484b8(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  char acStack_40 [32];
  sockaddr local_20;
  
  param_1[2] = 0;
  sprintf(acStack_40,DAT_00048630 /* "LINE%d_%s" */,*(int *)(*param_1 + 0x2ac) + 1,DAT_0004862c /* "SMS_LOGIN" */);
  FUN_00054b2c(acStack_40,DAT_00048634);
  local_20.sa_family = 2;
  iVar1 = *(int *)(*param_1 + 0x2ac);
  iVar2 = *DAT_00048638 * 1000 + iVar1 + 0x2707;
  local_20.sa_data._0_2_ = (short)iVar2 * 0x100 | (ushort)(byte)((uint)(iVar2 * 0x10000) >> 0x18);
  if (*DAT_0004863c != 0) {
    *DAT_00048638 = *DAT_00048638 + 1;
    FUN_000520dc(0,DAT_00048644 /* "logout_timeout" */,DAT_00048648 /* "smsudps.c" */,DAT_0004864c,DAT_00048640 /* "line%d try to bind port %d" */,iVar1 + 1,iVar2);
  }
  iVar1 = param_1[1];
  if (0x32 < *DAT_00048638) {
    *DAT_00048638 = 1;
  }
  local_20.sa_data[2] = '\0';
  local_20.sa_data[3] = '\0';
  local_20.sa_data[4] = '\0';
  local_20.sa_data[5] = '\0';
  if (-1 < iVar1) {
    FUN_0005086c(iVar1,param_1,DAT_00048650);
    close(param_1[1]);
  }
  iVar1 = socket(2,2,0x11);
  param_1[1] = iVar1;
  uVar3 = DAT_00048654;
  if ((iVar1 < 0) || (iVar1 = bind(iVar1,&local_20,0x10), uVar3 = DAT_00048658, iVar1 < 0)) {
    FUN_000521e4(0,DAT_00048644 /* "logout_timeout" */,DAT_00048648 /* "smsudps.c" */,uVar3);
  }
  else {
    FUN_000508ac(param_1[1],1,param_1,DAT_00048650);
    FUN_00047fbc(param_1);
  }
  FUN_00055218(param_1[0x10],1);
  return;
}


