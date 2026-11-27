/* 0001c020 FUN_0001c020 */

void FUN_0001c020(int param_1,int param_2)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  size_t sVar4;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  int iVar8;
  char local_524 [256];
  char acStack_424 [512];
  char acStack_224 [512];
  
  iVar8 = 0;
  memset(acStack_424,0,0x200);
  memset(local_524,0,0x100);
  sprintf(acStack_424,DAT_0001c31c /* %s>%s */,param_2 + 0x10,param_2 + 0x6e);
  pcVar2 = (char *)getsyscfg(DAT_0001c320 /* SMS_FW_NUM */);
  memset(acStack_224,0,0x200);
  if (pcVar2 != (char *)0x0) {
    cVar1 = *pcVar2;
    while (cVar1 != '\0') {
      pcVar3 = strchr(pcVar2,0x3e);
      pcVar6 = pcVar2;
      pcVar7 = pcVar2;
      if (pcVar3 == (char *)0x0) {
LAB_0001c13c:
        iVar8 = snprintf(acStack_224,0x200,DAT_0001c324 /* MSG %s\n%s\n(L%d)%s */,pcVar6,param_2 + 0x10,
                         *(int *)(param_1 + 0x2ac) + 1,param_2 + 0x6e);
      }
      else {
        pcVar6 = pcVar3 + 1;
        *pcVar3 = '\0';
        pcVar3 = strchr(pcVar6,0x7c);
        pcVar7 = pcVar3;
        if (pcVar3 != (char *)0x0) {
          pcVar7 = pcVar3 + 1;
          *pcVar3 = '\0';
        }
        if (*pcVar6 != '\0') {
          sVar4 = strlen(pcVar2);
          iVar5 = memcmp(pcVar2,(void *)(param_2 + 0x10),sVar4);
          if (iVar5 == 0) goto LAB_0001c13c;
        }
      }
      if (0 < iVar8) {
        unix_write(param_1,acStack_224,iVar8);
        break;
      }
      if (pcVar7 == (char *)0x0) break;
      pcVar2 = pcVar7;
      cVar1 = *pcVar7;
    }
  }
  pcVar2 = (char *)getsyscfg(DAT_0001c328 /* SMS_FW_GSM_NUM */);
  if ((*pcVar2 == 'L') && (pcVar6 = strchr(pcVar2,0x2c), pcVar6 != (char *)0x0)) {
    iVar8 = atoi(pcVar2 + 1);
    if (0 < iVar8) {
      param_1 = get_channel_by_id(iVar8 + -1);
    }
    pcVar2 = strchr(pcVar2,0x2c);
    pcVar2 = pcVar2 + 1;
  }
  if ((pcVar2 != (char *)0x0) &&
     (strncpy(local_524,pcVar2,0xff), pcVar2 = local_524, local_524[0] != '\0')) {
    while( true ) {
      memset(acStack_224,0,0x200);
      pcVar6 = strchr(pcVar2,0x3e);
      if (pcVar6 == (char *)0x0) break;
      pcVar3 = pcVar6 + 1;
      *pcVar6 = '\0';
      pcVar7 = strchr(pcVar3,0x7c);
      pcVar6 = pcVar7;
      if (pcVar7 != (char *)0x0) {
        pcVar6 = pcVar7 + 1;
        *pcVar7 = '\0';
      }
      if (*pcVar3 != '\0') {
        sVar4 = strlen(pcVar2);
        iVar8 = memcmp(pcVar2,(void *)(param_2 + 0x10),sVar4);
        if (iVar8 == 0) {
          strncpy(acStack_224,pcVar3,DAT_0001c32c);
          iVar8 = *(int *)(param_1 + 0x5ac);
          smb_log(*(undefined4 *)(iVar8 + 0x10c),DAT_0001c330 /* SMS */);
          (**(code **)(iVar8 + 0x8f4))(iVar8,acStack_224,acStack_424,0,0);
        }
      }
      if (pcVar6 == (char *)0x0) {
        return;
      }
      pcVar2 = pcVar6;
      if (*pcVar6 == '\0') {
        return;
      }
    }
    strncpy(acStack_224,pcVar2,DAT_0001c32c);
    iVar8 = *(int *)(param_1 + 0x5ac);
    smb_log(*(undefined4 *)(iVar8 + 0x10c),DAT_0001c330 /* SMS */);
    (**(code **)(iVar8 + 0x8f4))(iVar8,acStack_224,acStack_424,0,0);
  }
  return;
}


