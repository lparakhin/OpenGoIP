/* 000255f0 get_default_dial_plan */

void get_default_dial_plan(int param_1,char *param_2)

{
  char *pcVar1;
  int iVar2;
  size_t sVar3;
  int iVar4;
  int iVar5;
  char acStack_60 [32];
  char acStack_40 [32];
  
  iVar5 = 0;
  memset(acStack_40,0,0x20);
  memset(acStack_60,0,0x20);
  pcVar1 = (char *)getsyscfg(DAT_00025928 /* ENDPOINT_TYPE */);
  if (pcVar1 == (char *)0x0) {
    return;
  }
  iVar2 = strcmp(pcVar1,DAT_0002592c /* H323 */);
  if (iVar2 != 0) {
    return;
  }
  pcVar1 = (char *)getsyscfg(DAT_00025930 /* H323_ENDPOINT_MODE */);
  if ((pcVar1 != (char *)0x0) && (iVar2 = strcmp(pcVar1,DAT_00025934 /* DIRECT_MODE */), iVar2 == 0)) {
    return;
  }
  pcVar1 = (char *)getsyscfg(DAT_00025938 /* H323_CONFIG_MODE */);
  if (pcVar1 == (char *)0x0) {
LAB_000257f4:
    iVar5 = 0;
    iVar2 = 1;
    do {
      pcVar1 = (char *)get_syscfg(DAT_00025960 /* H323_L%d_IN_G%d */,param_1 + 1,iVar2);
      if ((pcVar1 != (char *)0x0) && (iVar4 = strcmp(pcVar1,DAT_00025964), iVar4 == 0)) {
        pcVar1 = (char *)get_syscfg(DAT_00025968 /* H323_GROUP%d_NUMBER */,iVar2);
        if ((pcVar1 != (char *)0x0) && (sVar3 = strlen(pcVar1), sVar3 != 0)) {
          snprintf(acStack_60,0x20,DAT_00025944,pcVar1);
        }
        pcVar1 = (char *)get_syscfg(DAT_0002596c /* H323_GROUP%d_GW_PREFIX */,iVar2);
        if ((pcVar1 != (char *)0x0) && (sVar3 = strlen(pcVar1), sVar3 != 0)) {
          snprintf(acStack_40,0x20,DAT_00025944,pcVar1);
        }
        sVar3 = strlen(acStack_60);
        if (sVar3 != 0) {
          sVar3 = strlen(acStack_40);
          if (sVar3 != 0) {
            iVar5 = snprintf(param_2,0x100,DAT_00025958 /* %s%s:-%s%s| */,acStack_40,acStack_60,acStack_40,acStack_60)
            ;
          }
        }
        goto LAB_000258ec;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < 9);
  }
  else {
    iVar2 = strcmp(pcVar1,DAT_0002593c /* SINGLE_MODE */);
    if (iVar2 == 0) {
      pcVar1 = (char *)getsyscfg(DAT_00025940 /* H323_PHONE_NUM */);
      if ((pcVar1 != (char *)0x0) && (sVar3 = strlen(pcVar1), sVar3 != 0)) {
        snprintf(acStack_60,0x20,DAT_00025944,pcVar1);
      }
      pcVar1 = (char *)getsyscfg(DAT_00025948 /* H323_GW_PREFIX */);
      if ((pcVar1 != (char *)0x0) && (sVar3 = strlen(pcVar1), sVar3 != 0)) {
        snprintf(acStack_40,0x20,DAT_00025944,pcVar1);
      }
      sVar3 = strlen(acStack_60);
      if (sVar3 != 0) {
        sVar3 = strlen(acStack_40);
LAB_000257b4:
        if (sVar3 != 0) {
          iVar5 = snprintf(param_2,0x100,DAT_00025958 /* %s%s:-%s%s| */,acStack_40,acStack_60,acStack_40,acStack_60);
        }
      }
    }
    else {
      iVar2 = strcmp(pcVar1,DAT_0002594c /* LINE_MODE */);
      if (iVar2 != 0) goto LAB_000257f4;
      pcVar1 = (char *)get_syscfg(DAT_00025950 /* H323_LINE%d_NUMBER */,param_1 + 1);
      if ((pcVar1 != (char *)0x0) && (sVar3 = strlen(pcVar1), sVar3 != 0)) {
        snprintf(acStack_60,0x20,DAT_00025944,pcVar1);
      }
      pcVar1 = (char *)get_syscfg(DAT_00025954 /* H323_LINE%d_GW_PREFIX */,param_1 + 1);
      if ((pcVar1 != (char *)0x0) && (sVar3 = strlen(pcVar1), sVar3 != 0)) {
        snprintf(acStack_40,0x20,DAT_00025944,pcVar1);
      }
      sVar3 = strlen(acStack_60);
      if (sVar3 != 0) {
        sVar3 = strlen(acStack_40);
        goto LAB_000257b4;
      }
    }
LAB_000258ec:
    iVar2 = snprintf(param_2 + iVar5,0x100,DAT_0002595c /* %s:-%s| */,acStack_60,acStack_60);
    snprintf(param_2 + iVar5 + iVar2,0x100,DAT_0002595c /* %s:-%s| */,acStack_40,acStack_40);
  }
  return;
}


