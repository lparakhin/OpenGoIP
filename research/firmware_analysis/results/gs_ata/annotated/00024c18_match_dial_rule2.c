/* 00024c18 match_dial_rule2 */

int match_dial_rule2(int param_1,char *param_2,char *param_3)

{
  size_t sVar1;
  char *pcVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  char acStack_124 [128];
  char acStack_a4 [128];
  
  iVar6 = 0;
  memset(acStack_a4,0,0x80);
  memset(acStack_124,0,0x80);
  memset(acStack_a4,0,0x80);
  if ((param_3 != (char *)0x0) && (sVar1 = strlen(param_3), sVar1 != 0)) {
    pcVar2 = strchr(param_3,0x7c);
    pcVar4 = DAT_00024f6c;
    while (DAT_00024f6c = pcVar4, pcVar2 != (char *)0x0) {
      *pcVar2 = '\0';
      snprintf(acStack_124,0x80,pcVar4,param_3);
      iVar3 = FUN_000245c0(param_3);
      if (iVar3 == 0) {
        pcVar4 = strchr(param_3,0x3a);
        if (pcVar4 != (char *)0x0) {
          *pcVar4 = '\0';
        }
        snprintf(acStack_a4,0x80,DAT_00024f6c,param_3);
        sVar1 = strlen(acStack_a4);
        if (sVar1 != 0) {
          iVar3 = matched_prefix(acStack_a4,param_2);
          if (0 < iVar3) {
            snprintf((char *)(param_1 + 0x2f4),0x80,DAT_00024f6c,acStack_a4);
          }
          iVar3 = FUN_00024700(acStack_a4,param_2);
          if (0 < iVar3) {
            __debug_log(4,DAT_00024f74 /* match_dial_rule2 */,DAT_00024f78 /* dial_plan.c */,DAT_00024f7c,DAT_00024f70 /* Matched success! */);
            iVar5 = strcmp((char *)(param_1 + 0x2f4),acStack_a4);
            iVar6 = iVar3;
            if (iVar5 == 0) {
              snprintf((char *)(param_1 + 0x374),0x80,DAT_00024f6c,acStack_a4);
              snprintf((char *)(param_1 + 0x3f4),0x80,DAT_00024f6c,acStack_124);
            }
          }
        }
        pcVar4 = strchr(pcVar2 + 1,0x7c);
      }
      else {
        pcVar4 = strchr(param_3,0x3a);
        if (pcVar4 != (char *)0x0) {
          *pcVar4 = '\0';
        }
        iVar3 = strcmp(param_3,param_2);
        if (iVar3 == 0) {
          *(undefined4 *)(param_1 + 0x4f4) = 1;
          memset((void *)(param_1 + 0x2f4),0,0x80);
          break;
        }
        pcVar4 = strchr(pcVar2 + 1,0x7c);
      }
      param_3 = pcVar2 + 1;
      pcVar2 = pcVar4;
      pcVar4 = DAT_00024f6c;
    }
    if (((param_3 != (char *)0x0) && (iVar3 = FUN_000245c0(param_3), iVar3 == 0)) &&
       (*(int *)(param_1 + 0x4f4) == 0)) {
      snprintf(acStack_124,0x80,DAT_00024f6c,param_3);
      pcVar2 = strchr(param_3,0x3a);
      if (pcVar2 != (char *)0x0) {
        *pcVar2 = '\0';
      }
      snprintf(acStack_a4,0x80,DAT_00024f6c,param_3);
      sVar1 = strlen(acStack_a4);
      if (sVar1 != 0) {
        iVar3 = matched_prefix(acStack_a4,param_2);
        if (0 < iVar3) {
          snprintf((char *)(param_1 + 0x2f4),0x80,DAT_00024f6c,acStack_a4);
        }
        iVar3 = FUN_00024700(acStack_a4,param_2);
        if (0 < iVar3) {
          __debug_log(4,DAT_00024f74 /* match_dial_rule2 */,DAT_00024f78 /* dial_plan.c */,DAT_00024f80,DAT_00024f70 /* Matched success! */);
          iVar5 = strcmp((char *)(param_1 + 0x2f4),acStack_a4);
          iVar6 = iVar3;
          if (iVar5 == 0) {
            snprintf((char *)(param_1 + 0x374),0x80,DAT_00024f6c,acStack_a4);
            snprintf((char *)(param_1 + 0x3f4),0x80,DAT_00024f6c,acStack_124);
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


