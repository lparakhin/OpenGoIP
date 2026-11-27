/* 00024878 match_dial_rule */

int match_dial_rule(int param_1,char *param_2,int param_3)

{
  size_t sVar1;
  char *pcVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  char *__s;
  int iVar6;
  char acStack_324 [128];
  char acStack_2a4 [512];
  char acStack_a4 [128];
  
  iVar6 = 0;
  __s = acStack_2a4;
  memset(acStack_a4,0,0x80);
  memset(__s,0,0x200);
  memset(acStack_324,0,0x80);
  memset(acStack_a4,0,0x80);
  memset(__s,0,0x200);
  if (param_3 == 0) {
    get_pstn_dial_plan(*(undefined4 *)(param_1 + 0x2ac),__s);
  }
  else {
    get_voip_dial_plan(*(undefined4 *)(param_1 + 0x2ac),__s);
  }
  sVar1 = strlen(__s);
  if (sVar1 != 0) {
    pcVar2 = strchr(__s,0x7c);
    pcVar4 = DAT_00024c08;
    while (DAT_00024c08 = pcVar4, pcVar2 != (char *)0x0) {
      *pcVar2 = '\0';
      snprintf(acStack_324,0x80,pcVar4,__s);
      iVar3 = FUN_000245c0(__s);
      if (iVar3 == 0) {
        pcVar4 = strchr(__s,0x3a);
        if (pcVar4 != (char *)0x0) {
          *pcVar4 = '\0';
        }
        snprintf(acStack_a4,0x80,DAT_00024c08,__s);
        sVar1 = strlen(acStack_a4);
        if (sVar1 != 0) {
          iVar3 = matched_prefix(acStack_a4,param_2);
          if (0 < iVar3) {
            snprintf((char *)(param_1 + 0x2f4),0x80,DAT_00024c08,acStack_a4);
          }
          iVar3 = FUN_00024700(acStack_a4,param_2);
          if (0 < iVar3) {
            __debug_log(4,DAT_00024c10 /* match_dial_rule */,DAT_00024c14 /* dial_plan.c */,0x144,DAT_00024c0c /* Matched success! */);
            iVar5 = strcmp((char *)(param_1 + 0x2f4),acStack_a4);
            iVar6 = iVar3;
            if (iVar5 == 0) {
              snprintf((char *)(param_1 + 0x374),0x80,DAT_00024c08,acStack_a4);
              snprintf((char *)(param_1 + 0x3f4),0x80,DAT_00024c08,acStack_324);
            }
          }
        }
        pcVar4 = strchr(pcVar2 + 1,0x7c);
      }
      else {
        pcVar4 = strchr(__s,0x3a);
        if (pcVar4 != (char *)0x0) {
          *pcVar4 = '\0';
        }
        iVar3 = strcmp(__s,param_2);
        if (iVar3 == 0) {
          *(undefined4 *)(param_1 + 0x4f4) = 1;
          memset((void *)(param_1 + 0x2f4),0,0x80);
          break;
        }
        pcVar4 = strchr(pcVar2 + 1,0x7c);
      }
      __s = pcVar2 + 1;
      pcVar2 = pcVar4;
      pcVar4 = DAT_00024c08;
    }
    if (((__s != (char *)0x0) && (iVar3 = FUN_000245c0(__s), iVar3 == 0)) &&
       (*(int *)(param_1 + 0x4f4) == 0)) {
      snprintf(acStack_324,0x80,DAT_00024c08,__s);
      pcVar2 = strchr(__s,0x3a);
      if (pcVar2 != (char *)0x0) {
        *pcVar2 = '\0';
      }
      snprintf(acStack_a4,0x80,DAT_00024c08,__s);
      sVar1 = strlen(acStack_a4);
      if (sVar1 != 0) {
        iVar3 = matched_prefix(acStack_a4,param_2);
        if (0 < iVar3) {
          snprintf((char *)(param_1 + 0x2f4),0x80,DAT_00024c08,acStack_a4);
        }
        iVar3 = FUN_00024700(acStack_a4,param_2);
        if (0 < iVar3) {
          __debug_log(4,DAT_00024c10 /* match_dial_rule */,DAT_00024c14 /* dial_plan.c */,0x160,DAT_00024c0c /* Matched success! */);
          iVar5 = strcmp((char *)(param_1 + 0x2f4),acStack_a4);
          iVar6 = iVar3;
          if (iVar5 == 0) {
            snprintf((char *)(param_1 + 0x374),0x80,DAT_00024c08,acStack_a4);
            snprintf((char *)(param_1 + 0x3f4),0x80,DAT_00024c08,acStack_324);
          }
        }
      }
    }
  }
  iVar3 = strcmp((char *)(param_1 + 0x374),(char *)(param_1 + 0x2f4));
  if (iVar3 == 0) {
    memset((char *)(param_1 + 0x374),0,0x80);
    memset((char *)(param_1 + 0x2f4),0,0x80);
  }
  else {
    iVar6 = 0;
  }
  return iVar6;
}


