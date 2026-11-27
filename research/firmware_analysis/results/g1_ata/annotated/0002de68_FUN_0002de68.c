/* 0002de68 FUN_0002de68 */

undefined4 FUN_0002de68(int param_1,char *param_2,char *param_3)

{
  uint uVar1;
  int iVar2;
  char *__s;
  size_t __n;
  ssize_t sVar3;
  int *piVar4;
  char *pcVar5;
  undefined1 *puVar6;
  int iVar7;
  char acStack_104 [32];
  char acStack_e4 [32];
  char acStack_c4 [100];
  undefined1 auStack_60 [32];
  char acStack_40 [32];
  
  iVar7 = *(int *)(param_1 + 0x16c);
  memset(auStack_60,0,0x20);
  uVar1 = atoi(param_3);
  iVar2 = atoi(param_3 + 2);
  if (iVar2 == 3) {
    __s = param_3 + 5;
    pcVar5 = __s;
    if (param_3[5] != '\0' && param_3[5] != '\"') {
      do {
        pcVar5 = pcVar5 + 1;
      } while (*pcVar5 != '\0' && *pcVar5 != '\"');
    }
    *pcVar5 = '\0';
    sscanf(__s,DAT_0002e1c8,auStack_60);
  }
  if ((iVar7 != 0 && param_2 != (char *)0x0) && (*(int *)(*(int *)(iVar7 + 0x50) + 0x5f4) != 0)) {
    sprintf(acStack_c4,DAT_0002e1cc /* "CF%s %d" */,param_2,*(undefined4 *)(*(int *)(iVar7 + 0x50) + 4));
    __n = strlen(acStack_c4);
    sVar3 = sendto(*(int *)(iVar7 + 4),acStack_c4,__n,0x40,
                   (sockaddr *)(*(int *)(iVar7 + 0x50) + 0x5f8),0x10);
    if (sVar3 < 0) {
      piVar4 = __errno_location();
      pcVar5 = strerror(*piVar4);
      FUN_0003e1e4(0,DAT_0002e1d4 /* "report_call_forward_return" */,DAT_0002e1d8 /* "netsrv_atcmd.c" */,0x1d8,DAT_0002e1d0 /* "sendto error:%s" */,pcVar5);
    }
    *(undefined4 *)(*(int *)(iVar7 + 0x50) + 0x5f4) = 0;
    iVar7 = strcmp(param_2,DAT_0002e1dc);
    if (iVar7 != 0) goto LAB_0002e088;
    switch(uVar1) {
    case 0:
      sprintf(acStack_e4,DAT_0002e1e0 /* "L%d_GSM_CF_UNCND_ENABLE" */,*(int *)(*(int *)(param_1 + 0x10c) + 0x2a4) + 1);
      iVar7 = *(int *)(*(int *)(param_1 + 0x10c) + 0x2a4);
      pcVar5 = DAT_0002e1e4 /* "L%d_GSM_CF_UNCND_NUM" */;
      break;
    case 1:
      sprintf(acStack_e4,DAT_0002e1e8 /* "L%d_GSM_CF_BUSY_ENABLE" */,*(int *)(*(int *)(param_1 + 0x10c) + 0x2a4) + 1);
      iVar7 = *(int *)(*(int *)(param_1 + 0x10c) + 0x2a4);
      pcVar5 = DAT_0002e1ec /* "L%d_GSM_CF_BUSY_NUM" */;
      break;
    case 2:
      sprintf(acStack_e4,DAT_0002e1f0 /* "L%d_GSM_CF_NOREPLY_ENABLE" */,*(int *)(*(int *)(param_1 + 0x10c) + 0x2a4) + 1);
      iVar7 = *(int *)(*(int *)(param_1 + 0x10c) + 0x2a4);
      pcVar5 = DAT_0002e1f4 /* "L%d_GSM_CF_NOREPLY_NUM" */;
      break;
    case 3:
      sprintf(acStack_e4,DAT_0002e1f8 /* "L%d_GSM_CF_NOTREACHABLE_ENABLE" */,*(int *)(*(int *)(param_1 + 0x10c) + 0x2a4) + 1);
      iVar7 = *(int *)(*(int *)(param_1 + 0x10c) + 0x2a4);
      pcVar5 = DAT_0002e1fc /* "L%d_GSM_CF_NOTREACHABLE_NUM" */;
      break;
    default:
      goto switchD_0002dfb4_default;
    }
    sprintf(acStack_104,pcVar5,iVar7 + 1);
switchD_0002dfb4_default:
    pcVar5 = acStack_e4;
    puVar6 = DAT_0002e200;
    if (iVar2 == 3) {
      FUN_00040f18(pcVar5,DAT_0002e204);
      pcVar5 = acStack_104;
      puVar6 = auStack_60;
    }
    FUN_00040f18(pcVar5,puVar6);
  }
LAB_0002e088:
  iVar7 = strcmp(param_2,DAT_0002e1dc);
  if (iVar7 != 0) goto LAB_0002e1ac;
  *(uint *)(param_1 + 0x1c4) = *(uint *)(param_1 + 0x1c4) | 1 << (uVar1 & 0xff);
  switch(uVar1) {
  case 0:
    iVar7 = *(int *)(*(int *)(param_1 + 0x10c) + 0x2a4);
    pcVar5 = DAT_0002e208 /* "LINE%d_GSM_CF_UNCND_STATUS" */;
    break;
  case 1:
    iVar7 = *(int *)(*(int *)(param_1 + 0x10c) + 0x2a4);
    pcVar5 = DAT_0002e20c /* "LINE%d_GSM_CF_BUSY_STATUS" */;
    break;
  case 2:
    iVar7 = *(int *)(*(int *)(param_1 + 0x10c) + 0x2a4);
    pcVar5 = DAT_0002e210 /* "LINE%d_GSM_CF_NOREPLY_STATUS" */;
    break;
  case 3:
    iVar7 = *(int *)(*(int *)(param_1 + 0x10c) + 0x2a4);
    pcVar5 = DAT_0002e214 /* "LINE%d_GSM_CF_NOTREACHABLE_STATUS" */;
    break;
  default:
    goto switchD_0002e0b4_default;
  }
  sprintf(acStack_40,pcVar5,iVar7 + 1);
switchD_0002e0b4_default:
  if (iVar2 == 3) {
    FUN_00040f18(acStack_40,auStack_60);
    if (uVar1 != 0) goto LAB_0002e1ac;
    *(undefined4 *)(param_1 + 0x1c4) = 0xf;
    sprintf(acStack_40,DAT_0002e20c /* "LINE%d_GSM_CF_BUSY_STATUS" */,*(int *)(*(int *)(param_1 + 0x10c) + 0x2a4) + 1);
    FUN_00040f18(acStack_40,DAT_0002e218 /* "OFF" */);
    sprintf(acStack_40,DAT_0002e210 /* "LINE%d_GSM_CF_NOREPLY_STATUS" */,*(int *)(*(int *)(param_1 + 0x10c) + 0x2a4) + 1);
    FUN_00040f18(acStack_40,DAT_0002e218 /* "OFF" */);
    sprintf(acStack_40,DAT_0002e214 /* "LINE%d_GSM_CF_NOTREACHABLE_STATUS" */,*(int *)(*(int *)(param_1 + 0x10c) + 0x2a4) + 1);
    uVar1 = 3;
  }
  FUN_00040f18(acStack_40,DAT_0002e218 /* "OFF" */);
LAB_0002e1ac:
  FUN_0002e718(param_1,uVar1);
  return 0;
}


