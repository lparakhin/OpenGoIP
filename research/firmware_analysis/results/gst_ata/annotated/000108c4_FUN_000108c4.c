/* 000108c4 FUN_000108c4 */

void FUN_000108c4(int param_1,int param_2,int param_3)

{
  char *pcVar1;
  uint uVar2;
  int iVar3;
  char acStack_c0 [64];
  char acStack_80 [64];
  char acStack_40 [36];
  
  if (*(int *)(param_1 + 0x110) != 0) {
    FUN_0003202c(param_1,DAT_00010d5c /* "SIMDisable" */);
    return;
  }
  memset(acStack_80,0,0x40);
  if (param_2 == 1) {
    memset(acStack_c0,0,0x40);
    FUN_000310d4(param_1,DAT_00010d60 /* "HWF" */,3);
    *(undefined4 *)(param_1 + DAT_00010d64) = 0x200;
    pcVar1 = DAT_00010d68 /* "STATUS_LINE%d" */;
    *(undefined4 *)(param_1 + 0x2b0) = 0;
    snprintf(acStack_40,0x10,pcVar1,*(undefined4 *)(param_1 + 0x2ac));
    FUN_00054b2c(acStack_40,DAT_00010d6c /* "LOGOUT" */);
    strcpy(acStack_80,DAT_00010d70 /* "VoIP been disabled by " */);
    snprintf(acStack_c0,0x20,DAT_00010d74 /* "%s %d type=%d" */,DAT_00010d78 /* "line_limit_action" */,0x1a8,param_3);
    sprintf(acStack_40,DAT_00010d7c /* "LINE%d_%s" */,*(int *)(param_1 + 0x2ac) + 1,DAT_00010d80 /* "HWDIS" */);
    FUN_00054b2c(acStack_40,acStack_c0);
  }
  else {
    if (param_2 == 2) {
      memset(acStack_c0,0,0x40);
      FUN_000310d4(param_1,DAT_00010d84 /* "HWINDISABLE" */,0xb);
      *(undefined4 *)(param_1 + DAT_00010d64) = 0x300;
      strcpy(acStack_80,DAT_00010d88 /* "VoIP out been disabled by " */);
      snprintf(acStack_c0,0x20,DAT_00010d74 /* "%s %d type=%d" */,DAT_00010d78 /* "line_limit_action" */,0x1b0,param_3);
      sprintf(acStack_40,DAT_00010d7c /* "LINE%d_%s" */,*(int *)(param_1 + 0x2ac) + 1,DAT_00010d80 /* "HWDIS" */);
      FUN_00054b2c(acStack_40,acStack_c0);
      iVar3 = 0x1a;
      goto LAB_00010ae8;
    }
    if (param_2 != 3) {
      if (param_2 == 4) {
        FUN_00038880(*(undefined4 *)(param_1 + 0x60c));
        return;
      }
      iVar3 = 0;
      goto LAB_00010ae8;
    }
    sprintf(acStack_c0,DAT_00010d8c /* "M%d_DOWN" */,*(int *)(param_1 + 0x2ac) + 1);
    FUN_00054b2c(acStack_c0,DAT_00010d90);
    FUN_0004de34(*(undefined4 *)(param_1 + 0x60c),DAT_00010d94 /* "GSMDown" */,0);
    *(undefined4 *)(param_1 + DAT_00010d64) = 0x100;
    pcVar1 = DAT_00010d68 /* "STATUS_LINE%d" */;
    *(undefined4 *)(param_1 + 0x2b0) = 0;
    snprintf(acStack_40,0x10,pcVar1,*(undefined4 *)(param_1 + 0x2ac));
    FUN_00054b2c(acStack_40,DAT_00010d6c /* "LOGOUT" */);
    strcpy(acStack_80,DAT_00010d98 /* "Module been downed by " */);
  }
  iVar3 = 0x16;
LAB_00010ae8:
  FUN_000520dc(0,DAT_00010da0 /* "line_limit_action" */,DAT_00010da4 /* "callback.c" */,DAT_00010da8,DAT_00010d9c /* "channel%d lint limit, limit_type=%d, send HWF" */,*(int *)(param_1 + 0x2ac) + 1,
               param_3);
  if (param_3 == 1) {
    strcpy(acStack_80 + iVar3,DAT_00010dac /* "ACD low" */);
    sprintf(acStack_c0,DAT_00010d7c /* "LINE%d_%s" */,*(int *)(param_1 + 0x2ac) + 1,DAT_00010db0 /* "WARN" */);
    FUN_00054b2c(acStack_c0,acStack_80);
    uVar2 = *(uint *)(param_1 + DAT_00010d64) | 1;
  }
  else if (param_3 == 2) {
    strcpy(acStack_80 + iVar3,DAT_00010db4 /* "ASR low" */);
    sprintf(acStack_c0,DAT_00010d7c /* "LINE%d_%s" */,*(int *)(param_1 + 0x2ac) + 1,DAT_00010db0 /* "WARN" */);
    FUN_00054b2c(acStack_c0,acStack_80);
    uVar2 = *(uint *)(param_1 + DAT_00010d64) | 2;
  }
  else if (param_3 == 3) {
    strcpy(acStack_80 + iVar3,DAT_00010db8 /* "no connect" */);
    sprintf(acStack_c0,DAT_00010d7c /* "LINE%d_%s" */,*(int *)(param_1 + 0x2ac) + 1,DAT_00010db0 /* "WARN" */);
    FUN_00054b2c(acStack_c0,acStack_80);
    uVar2 = *(uint *)(param_1 + DAT_00010d64) | 3;
  }
  else if (param_3 == 4) {
    strcpy(acStack_80 + iVar3,DAT_00010dbc /* "no alter" */);
    sprintf(acStack_c0,DAT_00010d7c /* "LINE%d_%s" */,*(int *)(param_1 + 0x2ac) + 1,DAT_00010db0 /* "WARN" */);
    FUN_00054b2c(acStack_c0,acStack_80);
    uVar2 = *(uint *)(param_1 + DAT_00010d64) | 4;
  }
  else if (param_3 == 5) {
    strcpy(acStack_80 + iVar3,DAT_00010dc0 /* "short call" */);
    sprintf(acStack_c0,DAT_00010d7c /* "LINE%d_%s" */,*(int *)(param_1 + 0x2ac) + 1,DAT_00010db0 /* "WARN" */);
    FUN_00054b2c(acStack_c0,acStack_80);
    uVar2 = *(uint *)(param_1 + DAT_00010d64) | 5;
  }
  else if (param_3 == 7) {
    sprintf(acStack_80 + iVar3,DAT_00010dc8 /* "rssi hight(>%d)" */,*DAT_00010dc4);
    sprintf(acStack_c0,DAT_00010d7c /* "LINE%d_%s" */,*(int *)(param_1 + 0x2ac) + 1,DAT_00010db0 /* "WARN" */);
    FUN_00054b2c(acStack_c0,acStack_80);
    uVar2 = *(uint *)(param_1 + DAT_00010d64) | 7;
  }
  else {
    if (param_3 != 6) {
      return;
    }
    sprintf(acStack_80 + iVar3,DAT_00010dd0 /* "rssi low(<%d)" */,*DAT_00010dcc);
    sprintf(acStack_c0,DAT_00010d7c /* "LINE%d_%s" */,*(int *)(param_1 + 0x2ac) + 1,DAT_00010db0 /* "WARN" */);
    FUN_00054b2c(acStack_c0,acStack_80);
    uVar2 = *(uint *)(param_1 + DAT_00010d64) | 6;
  }
  *(uint *)(param_1 + DAT_00010d64) = uVar2;
  return;
}


