/* 00040a20 FUN_00040a20 */

undefined4 FUN_00040a20(int param_1,char *param_2,char *param_3)

{
  uint uVar1;
  int iVar2;
  size_t __n;
  ssize_t sVar3;
  int *piVar4;
  char *pcVar5;
  undefined1 *puVar6;
  char *pcVar7;
  int iVar8;
  char acStack_104 [100];
  char acStack_a0 [32];
  char acStack_80 [32];
  undefined1 auStack_60 [32];
  char acStack_40 [36];
  
  iVar8 = *(int *)(param_1 + 0x160);
  memset(auStack_60,0,0x20);
  uVar1 = atoi(param_3);
  iVar2 = atoi(param_3 + 2);
  if (iVar2 == 3) {
    pcVar5 = param_3 + 5;
    do {
      pcVar7 = pcVar5;
      pcVar5 = pcVar7 + 1;
    } while (*pcVar7 != '\"' && *pcVar7 != '\0');
    *pcVar7 = '\0';
    sscanf(param_3 + 5,DAT_00040d98,auStack_60);
  }
  if ((param_2 != (char *)0x0 && iVar8 != 0) && (*(int *)(*(int *)(iVar8 + 0x50) + 0x5f4) != 0)) {
    sprintf(acStack_104,DAT_00040d9c /* "CF%s %d" */,param_2,*(undefined4 *)(*(int *)(iVar8 + 0x50) + 4));
    __n = strlen(acStack_104);
    sVar3 = sendto(*(int *)(iVar8 + 4),acStack_104,__n,0x40,
                   (sockaddr *)(*(int *)(iVar8 + 0x50) + 0x5f8),0x10);
    if (sVar3 < 0) {
      piVar4 = __errno_location();
      pcVar5 = strerror(*piVar4);
      FUN_000520dc(0,DAT_00040da4 /* "report_call_forward_return" */,DAT_00040da8 /* "netsrv_atcmd.c" */,DAT_00040dac,DAT_00040da0 /* "sendto error:%s" */,pcVar5);
    }
    *(undefined4 *)(*(int *)(iVar8 + 0x50) + 0x5f4) = 0;
    iVar8 = strcmp(param_2,DAT_00040db0);
    if (iVar8 != 0) goto LAB_00040c40;
    switch(uVar1) {
    case 0:
      sprintf(acStack_80,DAT_00040db4 /* "L%d_GSM_CF_UNCND_ENABLE" */,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1);
      iVar8 = *(int *)(*(int *)(param_1 + 0x10c) + 0x2ac);
      pcVar5 = DAT_00040db8 /* "L%d_GSM_CF_UNCND_NUM" */;
      break;
    case 1:
      sprintf(acStack_80,DAT_00040dbc /* "L%d_GSM_CF_BUSY_ENABLE" */,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1);
      iVar8 = *(int *)(*(int *)(param_1 + 0x10c) + 0x2ac);
      pcVar5 = DAT_00040dc0 /* "L%d_GSM_CF_BUSY_NUM" */;
      break;
    case 2:
      sprintf(acStack_80,DAT_00040dc4 /* "L%d_GSM_CF_NOREPLY_ENABLE" */,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1);
      iVar8 = *(int *)(*(int *)(param_1 + 0x10c) + 0x2ac);
      pcVar5 = DAT_00040dc8 /* "L%d_GSM_CF_NOREPLY_NUM" */;
      break;
    case 3:
      sprintf(acStack_80,DAT_00040dcc /* "L%d_GSM_CF_NOTREACHABLE_ENABLE" */,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1);
      iVar8 = *(int *)(*(int *)(param_1 + 0x10c) + 0x2ac);
      pcVar5 = DAT_00040dd0 /* "L%d_GSM_CF_NOTREACHABLE_NUM" */;
      break;
    default:
      goto switchD_00040b60_default;
    }
    sprintf(acStack_a0,pcVar5,iVar8 + 1);
switchD_00040b60_default:
    pcVar5 = acStack_80;
    puVar6 = DAT_00040dd4;
    if (iVar2 == 3) {
      FUN_00054b2c(pcVar5,DAT_00040dd8);
      pcVar5 = acStack_a0;
      puVar6 = auStack_60;
    }
    FUN_00054b2c(pcVar5,puVar6);
  }
LAB_00040c40:
  iVar8 = strcmp(param_2,DAT_00040db0);
  if (iVar8 != 0) goto LAB_00040d80;
  *(uint *)(param_1 + 0x1cc) = *(uint *)(param_1 + 0x1cc) | 1 << (uVar1 & 0xff);
  switch(uVar1) {
  case 0:
    iVar8 = *(int *)(*(int *)(param_1 + 0x10c) + 0x2ac);
    pcVar5 = DAT_00040ddc /* "LINE%d_GSM_CF_UNCND_STATUS" */;
    break;
  case 1:
    iVar8 = *(int *)(*(int *)(param_1 + 0x10c) + 0x2ac);
    pcVar5 = DAT_00040de0 /* "LINE%d_GSM_CF_BUSY_STATUS" */;
    break;
  case 2:
    iVar8 = *(int *)(*(int *)(param_1 + 0x10c) + 0x2ac);
    pcVar5 = DAT_00040de4 /* "LINE%d_GSM_CF_NOREPLY_STATUS" */;
    break;
  case 3:
    iVar8 = *(int *)(*(int *)(param_1 + 0x10c) + 0x2ac);
    pcVar5 = DAT_00040de8 /* "LINE%d_GSM_CF_NOTREACHABLE_STATUS" */;
    break;
  default:
    goto switchD_00040c6c_default;
  }
  sprintf(acStack_40,pcVar5,iVar8 + 1);
switchD_00040c6c_default:
  if (iVar2 == 3) {
    FUN_00054b2c(acStack_40,auStack_60);
    if (uVar1 == 0) {
      *(undefined4 *)(param_1 + 0x1cc) = 0xf;
      sprintf(acStack_40,DAT_00040de0 /* "LINE%d_GSM_CF_BUSY_STATUS" */,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1);
      FUN_00054b2c(acStack_40,DAT_00040dec /* "OFF" */);
      sprintf(acStack_40,DAT_00040de4 /* "LINE%d_GSM_CF_NOREPLY_STATUS" */,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1);
      FUN_00054b2c(acStack_40,DAT_00040dec /* "OFF" */);
      sprintf(acStack_40,DAT_00040de8 /* "LINE%d_GSM_CF_NOTREACHABLE_STATUS" */,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1);
      FUN_00054b2c(acStack_40,DAT_00040dec /* "OFF" */);
      uVar1 = 3;
    }
  }
  else {
    FUN_00054b2c(acStack_40,DAT_00040dec /* "OFF" */);
  }
LAB_00040d80:
  FUN_00040778(param_1,uVar1);
  return 0;
}


