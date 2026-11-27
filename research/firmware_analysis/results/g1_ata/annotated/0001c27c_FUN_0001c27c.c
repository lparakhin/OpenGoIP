/* 0001c27c FUN_0001c27c */

int FUN_0001c27c(int param_1,char *param_2,char *param_3)

{
  char *pcVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  char acStack_124 [128];
  char local_a4 [128];
  
  iVar5 = 0;
  memset(local_a4,0,0x80);
  memset(acStack_124,0,0x80);
  memset(local_a4,0,0x80);
  if ((param_3 != (char *)0x0) && (*param_3 != '\0')) {
    pcVar1 = strchr(param_3,0x7c);
    pcVar3 = DAT_0001c5c4;
    while (DAT_0001c5c4 = pcVar3, pcVar1 != (char *)0x0) {
      *pcVar1 = '\0';
      snprintf(acStack_124,0x80,pcVar3,param_3);
      iVar2 = FUN_0001bc34(param_3);
      if (iVar2 == 0) {
        pcVar3 = strchr(param_3,0x3a);
        if (pcVar3 != (char *)0x0) {
          *pcVar3 = '\0';
        }
        snprintf(local_a4,0x80,DAT_0001c5c4,param_3);
        if (local_a4[0] != '\0') {
          iVar2 = FUN_0001ba94(local_a4,param_2);
          if (0 < iVar2) {
            snprintf((char *)(param_1 + 0x2ec),0x80,DAT_0001c5c4,local_a4);
          }
          iVar2 = FUN_0001bd70(local_a4,param_2);
          if (0 < iVar2) {
            FUN_0003e1e4(0,DAT_0001c5cc /* "match_dial_rule2" */,DAT_0001c5d0 /* "dial_plan.c" */,DAT_0001c5d4,DAT_0001c5c8 /* "Matched success!" */);
            iVar4 = strcmp((char *)(param_1 + 0x2ec),local_a4);
            iVar5 = iVar2;
            if (iVar4 == 0) {
              snprintf((char *)(param_1 + 0x36c),0x80,DAT_0001c5c4,local_a4);
              snprintf((char *)(param_1 + 0x3ec),0x80,DAT_0001c5c4,acStack_124);
            }
          }
        }
        pcVar3 = strchr(pcVar1 + 1,0x7c);
      }
      else {
        pcVar3 = strchr(param_3,0x3a);
        if (pcVar3 != (char *)0x0) {
          *pcVar3 = '\0';
        }
        iVar2 = strcmp(param_3,param_2);
        if (iVar2 == 0) {
          *(undefined4 *)(param_1 + 0x4ec) = 1;
          memset((void *)(param_1 + 0x2ec),0,0x80);
          break;
        }
        pcVar3 = strchr(pcVar1 + 1,0x7c);
      }
      param_3 = pcVar1 + 1;
      pcVar1 = pcVar3;
      pcVar3 = DAT_0001c5c4;
    }
    if (((param_3 != (char *)0x0) && (iVar2 = FUN_0001bc34(param_3), iVar2 == 0)) &&
       (*(int *)(param_1 + 0x4ec) == 0)) {
      snprintf(acStack_124,0x80,DAT_0001c5c4,param_3);
      pcVar1 = strchr(param_3,0x3a);
      if (pcVar1 != (char *)0x0) {
        *pcVar1 = '\0';
      }
      snprintf(local_a4,0x80,DAT_0001c5c4,param_3);
      if (local_a4[0] != '\0') {
        iVar2 = FUN_0001ba94(local_a4,param_2);
        if (0 < iVar2) {
          snprintf((char *)(param_1 + 0x2ec),0x80,DAT_0001c5c4,local_a4);
        }
        iVar2 = FUN_0001bd70(local_a4,param_2);
        if (0 < iVar2) {
          FUN_0003e1e4(0,DAT_0001c5cc /* "match_dial_rule2" */,DAT_0001c5d0 /* "dial_plan.c" */,DAT_0001c5d8,DAT_0001c5c8 /* "Matched success!" */);
          iVar4 = strcmp((char *)(param_1 + 0x2ec),local_a4);
          iVar5 = iVar2;
          if (iVar4 == 0) {
            snprintf((char *)(param_1 + 0x36c),0x80,DAT_0001c5c4,local_a4);
            snprintf((char *)(param_1 + 0x3ec),0x80,DAT_0001c5c4,acStack_124);
          }
        }
      }
    }
  }
  iVar2 = strcmp((char *)(param_1 + 0x36c),(char *)(param_1 + 0x2ec));
  if (iVar2 == 0) {
    memset((char *)(param_1 + 0x36c),0,0x80);
    memset((char *)(param_1 + 0x2ec),0,0x80);
  }
  else {
    iVar5 = 0;
  }
  return iVar5;
}


