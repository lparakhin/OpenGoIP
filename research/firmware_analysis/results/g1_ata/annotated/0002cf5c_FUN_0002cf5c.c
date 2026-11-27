/* 0002cf5c FUN_0002cf5c */

undefined4 FUN_0002cf5c(int param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  size_t sVar3;
  char *pcVar4;
  char *pcVar5;
  char *pcVar6;
  undefined4 extraout_r3;
  undefined4 uVar7;
  int iVar8;
  size_t local_600;
  size_t local_5fc;
  int local_5f8;
  char acStack_5f4 [1500];
  
  sVar3 = DAT_0002d1a8;
  iVar8 = *(int *)(param_1 + 0x16c);
  local_600 = DAT_0002d1a8;
  if (iVar8 == 0) {
    return 1;
  }
  iVar2 = strncmp(DAT_0002d1ac /* "+CUSD:" */,param_2,6);
  if (iVar2 == 0) {
    iVar2 = atoi(param_2 + 7);
    pcVar6 = DAT_0002d1b4;
    *DAT_0002d1b0 = iVar2;
    memset(pcVar6,0,sVar3);
    sVar3 = DAT_0002d1b8;
  }
  else {
    iVar2 = strncmp(DAT_0002d1bc,param_2,2);
    if (iVar2 == 0) goto LAB_0002d00c;
    strcat(DAT_0002d1b4,DAT_0002d1c0);
    sVar3 = strlen(DAT_0002d1b4);
    sVar3 = 0x5db - sVar3;
  }
  strncat(DAT_0002d1b4,param_2,sVar3);
LAB_0002d00c:
  pcVar6 = DAT_0002d1b4;
  sVar3 = strlen(DAT_0002d1b4);
  pcVar4 = strchr(pcVar6,0x22);
  uVar7 = extraout_r3;
  if (pcVar4 == (char *)0x0) {
    uVar7 = 0xffffffff;
  }
  pcVar5 = pcVar6 + sVar3;
  if (pcVar4 != (char *)0x0) {
    cVar1 = pcVar6[sVar3];
    while (cVar1 != '\"') {
      pcVar5 = pcVar5 + -1;
      cVar1 = *pcVar5;
    }
    if (pcVar4 == pcVar5) {
      pcVar6 = strdup(DAT_0002d1c4 /* "USSN" */);
      uVar7 = 0xffffffff;
      *(char **)(param_1 + 0x180) = pcVar6;
    }
    else {
      *pcVar5 = '\0';
      pcVar4 = pcVar4 + 1;
      pcVar6 = pcVar5 + 1;
      if (*pcVar6 == ' ') {
        pcVar6 = pcVar5 + 2;
      }
      sscanf(pcVar6 + 1,DAT_0002d1c8,&local_5f8);
      local_5fc = strlen(pcVar4);
      sVar3 = DAT_0002d1cc;
      local_600 = DAT_0002d1cc;
      if (local_5f8 == 0x11 || local_5f8 == 0x48) {
        uVar7 = FUN_0002eda8(pcVar4);
        FUN_0002f104(0,uVar7,&local_5fc,DAT_0002d1b4,&local_600);
      }
      else {
        if (local_5f8 == 0xf) {
          FUN_0002ce44(pcVar4);
        }
        strncpy(DAT_0002d1b4,pcVar4,sVar3);
      }
      iVar2 = *(int *)(iVar8 + 0x44) + -1;
      *(int *)(iVar8 + 0x44) = iVar2;
      local_5fc = snprintf(acStack_5f4,DAT_0002d1a8,DAT_0002d1d0 /* "USSN:%d;id:%.64s;password:%.64s;msg:%s" */,iVar2,*(undefined4 *)(iVar8 + 0x10)
                           ,*(undefined4 *)(iVar8 + 0xc),DAT_0002d1b4);
      if (*DAT_0002d1d4 != 0) {
        FUN_0003e1e4(0,DAT_0002d1dc /* "auto_ussd_recv" */,DAT_0002d1e0 /* "netsrv_atcmd.c" */,0x82,DAT_0002d1d8 /* "sendto %s" */,acStack_5f4);
      }
      FUN_000399c0(iVar8,acStack_5f4,local_5fc,2);
      uVar7 = 0;
    }
  }
  return uVar7;
}


