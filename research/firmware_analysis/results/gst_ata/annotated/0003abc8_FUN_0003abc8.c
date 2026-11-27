/* 0003abc8 FUN_0003abc8 */

void FUN_0003abc8(int param_1)

{
  char *pcVar1;
  char *pcVar2;
  size_t sVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  char acStack_498 [1024];
  char acStack_98 [64];
  char acStack_58 [68];
  
  memset(acStack_498,0,0x400);
  iVar6 = *(int *)(param_1 + 0x40);
  iVar5 = *(int *)(param_1 + 0x24) + -1;
  iVar7 = *(int *)(iVar6 + 0x10c);
  *(int *)(param_1 + 0x24) = iVar5;
  if (iVar5 < 0) {
    memset(acStack_58,0,0x40);
    memset(acStack_98,0,0x40);
    pcVar1 = DAT_0003afb0;
    *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + -1;
    sprintf(acStack_58,pcVar1);
    sprintf(acStack_98,DAT_0003afb4 /* "L%d_%s" */,*(int *)(iVar7 + 0x2ac) + 1,DAT_0003afb8 /* "H_NET_R" */);
    FUN_00054b2c(acStack_98,acStack_58);
    uVar4 = 0;
LAB_0003acac:
    FUN_0003aa98(param_1,uVar4);
    return;
  }
  pcVar1 = (char *)FUN_00039ae4(DAT_0003afbc /* "GPRS_URL" */,DAT_0003afc0);
  if (((pcVar1 == (char *)0x0) || (*pcVar1 == '\0')) ||
     (iVar5 = strcmp(pcVar1,DAT_0003afc4), iVar5 == 0)) {
    uVar4 = 0xffffffff;
    goto LAB_0003acac;
  }
  if (*(void **)(param_1 + 0x30) != (void *)0x0) {
    free(*(void **)(param_1 + 0x30));
  }
  pcVar2 = strdup(pcVar1);
  *(char **)(param_1 + 0x30) = pcVar2;
  sVar3 = strlen(pcVar1);
  pcVar1 = (char *)FUN_00031390(DAT_0003afc8 /* "L%d_APN" */,*(int *)(*(int *)(iVar6 + 0x10c) + 0x2ac) + 1);
  if (*DAT_0003afcc == 0) {
    if (*DAT_0003aff8 == 0) goto LAB_0003ae9c;
    if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
      sprintf(acStack_498,DAT_0003affc /* "AT+MIPCALL=1,\"%s\"" */,pcVar1);
      FUN_00009d44(iVar6,acStack_498,DAT_0003b000);
    }
    sprintf(acStack_498,DAT_0003b004 /* "AT+HTTPSET=\"URL\",\"%s\"" */,*(undefined4 *)(param_1 + 0x30));
    FUN_00009d44(iVar6,acStack_498,0xffffffff);
    uVar4 = DAT_0003b008 /* "AT+HTTPACT=0" */;
  }
  else {
    FUN_00009d44(iVar6,DAT_0003afd0 /* "AT+QHTTPCFG=\"contextid\",1 " */,0xffffffff);
    FUN_00009d44(iVar6,DAT_0003afd4 /* "AT+QHTTPCFG=\"responseheader\",1" */,0xffffffff);
    pcVar1 = (char *)FUN_00054aa0(DAT_0003afd8 /* "GPRS_APN" */);
    if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
      sprintf(acStack_498,DAT_0003afdc /* "AT+QICSGP=1,1,\"%s\",\"\",\"\" ,1" */);
      FUN_00009d44(iVar6,acStack_498,0xffffffff);
    }
    FUN_00009d44(iVar6,DAT_0003afe0 /* "AT+QIACT=1" */,0xffffffff);
    FUN_00009d44(iVar6,DAT_0003afe4 /* "AT+QIACT?" */,0xffffffff);
    iVar5 = strncmp(*(char **)(param_1 + 0x30),DAT_0003afe8 /* "http" */,4);
    if (iVar5 != 0) {
      sVar3 = sVar3 + 7;
    }
    sprintf(acStack_498,DAT_0003afec /* "AT+QHTTPURL=%d,80" */,sVar3);
    FUN_00009d44(iVar6,acStack_498,0xffffffff);
    memset(acStack_498,0,0x400);
    pcVar1 = *(char **)(param_1 + 0x30);
    iVar5 = strncmp(pcVar1,DAT_0003afe8 /* "http" */,4);
    if (iVar5 == 0) {
      strcpy(acStack_498,pcVar1);
    }
    else {
      sprintf(acStack_498,DAT_0003aff0 /* "http://%s" */,pcVar1);
    }
    FUN_00009d44(iVar6,acStack_498,0xffffffff);
    uVar4 = DAT_0003aff4 /* "AT+QHTTPGET=70" */;
  }
  FUN_00009d44(iVar6,uVar4,0xffffffff);
LAB_0003ae9c:
  uVar4 = FUN_00054aa0(DAT_0003b00c /* "@time" */);
  sprintf(acStack_498,DAT_0003b010 /* "%s,try %s" */,uVar4,*(undefined4 *)(param_1 + 0x30));
  sprintf(acStack_58,DAT_0003b014 /* "LINE%d_%s" */,*(int *)(*(int *)(iVar6 + 0x10c) + 0x2ac) + 1,DAT_0003b018 /* "GPRS_STATE" */);
  FUN_00054b2c(acStack_58,acStack_498);
  *(undefined4 *)(*(int *)(param_1 + 0x34) + 8) = DAT_0003b01c;
  **(undefined4 **)(param_1 + 0x34) = DAT_0003b020;
  thunk_FUN_00054f38(*(undefined4 *)(param_1 + 0x34));
  FUN_00055218(*(undefined4 *)(param_1 + 0x34),1);
  memset(acStack_498,0,0x400);
  sprintf(acStack_498,DAT_0003b024 /* "try to net %s, step remain:%d" */,*(undefined4 *)(param_1 + 0x30),*(undefined4 *)(param_1 + 0x24));
  if (*DAT_0003b028 != 0) {
    FUN_000520dc(0,DAT_0003b030 /* "human_net_try_url" */,DAT_0003b034 /* "human.c" */,DAT_0003b038,DAT_0003b02c /* "[human line%d type%d] %s" */,
                 *(int *)(*(int *)(*(int *)(param_1 + 0x40) + 0x10c) + 0x2ac) + 1,
                 *(undefined4 *)(param_1 + 4),acStack_498);
  }
  FUN_00039890(*(undefined4 *)(param_1 + 4),DAT_0003b03c /* "[L%d]%s" */,
               *(int *)(*(int *)(*(int *)(param_1 + 0x40) + 0x10c) + 0x2ac) + 1,acStack_498);
  return;
}


