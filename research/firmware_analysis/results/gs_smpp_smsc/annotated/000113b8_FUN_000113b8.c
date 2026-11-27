/* 000113b8 FUN_000113b8 */

void FUN_000113b8(int param_1,char *param_2)

{
  int iVar1;
  int *__string;
  char *pcVar2;
  tm *ptVar3;
  size_t sVar4;
  char *__s;
  size_t sVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int local_968;
  int local_964;
  undefined4 local_960;
  int local_95c;
  undefined4 local_958;
  int local_954;
  undefined4 local_950;
  undefined4 local_94c;
  undefined4 local_948;
  int local_944;
  char acStack_940 [32];
  undefined1 auStack_920 [1024];
  char acStack_520 [1024];
  char acStack_120 [256];
  
  iVar1 = strncmp(param_2,DAT_000118d0 /* GSMSTATUS */,9);
  if (iVar1 == 0) {
    sscanf(param_2,DAT_000118d4 /* GSMSTATUS%d %d */,&local_944,&local_948);
    iVar1 = get_smsc_by_line(param_1,local_944);
    if (iVar1 == 0) {
      return;
    }
    *(undefined4 *)(iVar1 + 4) = local_948;
    return;
  }
  iVar1 = strncmp(param_2,DAT_000118d8 /* DELIVER */,7);
  if (iVar1 == 0) {
    sscanf(param_2,DAT_000118dc /* DELIVER%d %d %d */,&local_94c,&local_950,&local_954);
    __string = (int *)get_sms_send_by_line_and_cmgs
                                (*(undefined4 *)(param_1 + 0xfd4),local_94c,local_950);
    if (__string == (int *)0x0) {
      return;
    }
    iVar1 = *__string;
    if ((iVar1 != 0) && ((char)__string[0x39] != '\0')) {
      pcVar2 = (char *)memset(acStack_120,0,0x100);
      ptVar3 = getdate(pcVar2);
      iVar6 = *(int *)(iVar1 + 0xc);
      if (local_954 == 0) {
        uVar9 = *(undefined4 *)(iVar6 + 0x14);
        uVar8 = *(undefined4 *)(iVar6 + 0x10);
      }
      else {
        uVar9 = *(undefined4 *)(iVar6 + 0x14);
        uVar8 = *(undefined4 *)(iVar6 + 0x10);
      }
      pcVar2 = DAT_000118e0 /* id:%d sub:%d dlvrd:%d submit date:%s done date:%s stat:DELIVRD err:0 Text:%.20s */;
      if (local_954 != 0) {
        pcVar2 = DAT_000118e4 /* id:%d sub:%d dlvrd:%d submit date:%s done date:%s stat:UNDELIV err:501 Text:%.20s */;
      }
      sprintf(acStack_120,pcVar2,__string[0x27],uVar8,uVar9,__string + 0x328,ptVar3,__string + 0x3a)
      ;
      sVar4 = strlen(acStack_120);
      encode_deliver_sm(iVar1,0,__string + 0x29,sVar4,acStack_120,*(char *)((int)__string + 0xcab),
                        __string + 0x32b,4);
    }
  }
  else {
    iVar1 = strncmp(param_2,DAT_000118e8 /* SMSSTATUS */,9);
    if (iVar1 != 0) {
      iVar1 = strncmp(param_2,DAT_000118f4 /* LINESTATUS */,10);
      if (iVar1 == 0) {
        sscanf(param_2,DAT_000118f8 /* LINESTATUS%d %d */,&local_944,&local_968);
        iVar1 = get_smsc_by_line(param_1,local_944);
        if (iVar1 == 0) {
          return;
        }
        if (local_968 != 0) {
          *(undefined4 *)(iVar1 + 0x24) = 0;
        }
        *(int *)(iVar1 + 8) = local_968;
        if (local_968 == 0) {
          return;
        }
        do_next_sms(param_1,iVar1);
        return;
      }
      iVar1 = strncmp(param_2,DAT_000118fc /* RECEIVE */,7);
      if (iVar1 != 0) {
        return;
      }
      memset(acStack_520,0,0x400);
      memset(auStack_920,0,0x400);
      iVar1 = *(int *)(param_1 + 0xfdc);
      local_944 = atoi(param_2 + 7);
      pcVar2 = strchr(param_2 + 7,0x20);
      if (pcVar2 == (char *)0x0) {
        return;
      }
      sscanf(pcVar2 + 1,DAT_00011900 /* %s  */,auStack_920);
      pcVar2 = strchr(pcVar2 + 1,0x20);
      if (pcVar2 == (char *)0x0) {
        return;
      }
      iVar6 = atoi(pcVar2 + 1);
      pcVar2 = strchr(pcVar2 + 1,0x20);
      if (pcVar2 == (char *)0x0) {
        return;
      }
      sVar4 = atoi(pcVar2 + 1);
      pcVar2 = strchr(pcVar2 + 1,0x20);
      if (pcVar2 == (char *)0x0) {
        return;
      }
      memcpy(acStack_520,pcVar2 + 1,sVar4);
      for (; iVar1 != 0; iVar1 = *(int *)(iVar1 + 0xfc4)) {
        iVar7 = **(int **)(iVar1 + 0xc);
        if (((iVar7 == 0) || (iVar7 == local_944)) &&
           (*(int *)(iVar1 + 4) == 9 || *(int *)(iVar1 + 4) == 1)) {
          pcVar2 = (char *)(*(int **)(iVar1 + 0xc))[6];
          if (*DAT_00011904 != 0) {
            sprintf(acStack_940,DAT_00011908 /* L%d_GSM_NUMBER */,local_944);
            __s = (char *)getsyscfg(acStack_940);
            if ((__s != (char *)0x0) && (sVar5 = strlen(__s), sVar5 != 0)) {
              pcVar2 = __s;
            }
          }
          encode_deliver_sm(iVar1,iVar6,auStack_920,sVar4,acStack_520,0,pcVar2,0);
        }
      }
      return;
    }
    sscanf(param_2,DAT_000118ec /* SMSSTATUS%d %d %d %d */,&local_958,&local_95c,&local_960,&local_964);
    __string = (int *)get_sms_send_by_id(*(undefined4 *)(param_1 + 0xfd4),local_958);
    if (__string == (int *)0x0) {
      return;
    }
    iVar1 = *__string;
    if (iVar1 == 0) {
      return;
    }
    if (local_95c == 1) {
      *(int *)(*(int *)(iVar1 + 0xc) + 0x14) = *(int *)(*(int *)(iVar1 + 0xc) + 0x14) + 1;
      random_smsc(*(undefined4 *)(param_1 + 0xfd0),__string[1]);
      *(undefined4 *)(__string[1] + 0x24) = 0;
      __string[0x340] = local_964;
      return;
    }
    if (local_95c == 0) {
      return;
    }
    if (local_95c != 2) {
      return;
    }
    ptVar3 = getdate((char *)__string);
    iVar6 = __string[1];
    uVar9 = *(undefined4 *)(param_1 + 0xfd0);
    __string[0x33f] = 0;
    *(undefined4 *)(iVar6 + 0x24) = 0;
    random_smsc(uVar9,iVar6);
    sprintf(acStack_520,DAT_000118f0 /* id:%d sub:%d dlvrd:%d submit date:%s done date:%s stat:UNDELIV err:%d Text:%.20s */,local_958,*(undefined4 *)(*(int *)(iVar1 + 0xc) + 0x10),
            *(undefined4 *)(*(int *)(iVar1 + 0xc) + 0x14),__string + 0x328,ptVar3,local_960,
            __string + 0x3a);
    sVar4 = strlen(acStack_520);
    encode_deliver_sm(iVar1,0,__string + 0x29,sVar4,acStack_520,*(char *)((int)__string + 0xcab),
                      __string + 0x32b,4);
  }
  del_sms_send(__string);
  return;
}


