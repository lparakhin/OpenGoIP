/* 0001bee8 FUN_0001bee8 */

int FUN_0001bee8(int param_1,char *param_2,int param_3)

{
  char *pcVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  char *__s;
  int iVar5;
  char acStack_324 [128];
  char local_2a4 [512];
  char local_a4 [128];
  
  iVar5 = 0;
  __s = local_2a4;
  memset(local_a4,0,0x80);
  memset(__s,0,0x200);
  memset(acStack_324,0,0x80);
  memset(local_a4,0,0x80);
  memset(__s,0,0x200);
  if (param_3 == 0) {
    FUN_0001cf2c(*(undefined4 *)(param_1 + 0x2a4),__s);
  }
  else {
    FUN_0001cbb0(*(undefined4 *)(param_1 + 0x2a4),__s);
  }
  if (local_2a4[0] != '\0') {
    pcVar1 = strchr(__s,0x7c);
    pcVar3 = DAT_0001c26c;
    while (DAT_0001c26c = pcVar3, pcVar1 != (char *)0x0) {
      *pcVar1 = '\0';
      snprintf(acStack_324,0x80,pcVar3,__s);
      iVar2 = FUN_0001bc34(__s);
      if (iVar2 == 0) {
        pcVar3 = strchr(__s,0x3a);
        if (pcVar3 != (char *)0x0) {
          *pcVar3 = '\0';
        }
        snprintf(local_a4,0x80,DAT_0001c26c,__s);
        if (local_a4[0] != '\0') {
          iVar2 = FUN_0001ba94(local_a4,param_2);
          if (0 < iVar2) {
            snprintf((char *)(param_1 + 0x2ec),0x80,DAT_0001c26c,local_a4);
          }
          iVar2 = FUN_0001bd70(local_a4,param_2);
          if (0 < iVar2) {
            FUN_0003e1e4(0,DAT_0001c274 /* "match_dial_rule" */,DAT_0001c278 /* "dial_plan.c" */,0x144,DAT_0001c270 /* "Matched success!" */);
            iVar4 = strcmp((char *)(param_1 + 0x2ec),local_a4);
            iVar5 = iVar2;
            if (iVar4 == 0) {
              snprintf((char *)(param_1 + 0x36c),0x80,DAT_0001c26c,local_a4);
              snprintf((char *)(param_1 + 0x3ec),0x80,DAT_0001c26c,acStack_324);
            }
          }
        }
        pcVar3 = strchr(pcVar1 + 1,0x7c);
      }
      else {
        pcVar3 = strchr(__s,0x3a);
        if (pcVar3 != (char *)0x0) {
          *pcVar3 = '\0';
        }
        iVar2 = strcmp(__s,param_2);
        if (iVar2 == 0) {
          *(undefined4 *)(param_1 + 0x4ec) = 1;
          memset((void *)(param_1 + 0x2ec),0,0x80);
          break;
        }
        pcVar3 = strchr(pcVar1 + 1,0x7c);
      }
      __s = pcVar1 + 1;
      pcVar1 = pcVar3;
      pcVar3 = DAT_0001c26c;
    }
    if (((__s != (char *)0x0) && (iVar2 = FUN_0001bc34(__s), iVar2 == 0)) &&
       (*(int *)(param_1 + 0x4ec) == 0)) {
      snprintf(acStack_324,0x80,DAT_0001c26c,__s);
      pcVar1 = strchr(__s,0x3a);
      if (pcVar1 != (char *)0x0) {
        *pcVar1 = '\0';
      }
      snprintf(local_a4,0x80,DAT_0001c26c,__s);
      if (local_a4[0] != '\0') {
        iVar2 = FUN_0001ba94(local_a4,param_2);
        if (0 < iVar2) {
          snprintf((char *)(param_1 + 0x2ec),0x80,DAT_0001c26c,local_a4);
        }
        iVar2 = FUN_0001bd70(local_a4,param_2);
        if (0 < iVar2) {
          FUN_0003e1e4(0,DAT_0001c274 /* "match_dial_rule" */,DAT_0001c278 /* "dial_plan.c" */,0x160,DAT_0001c270 /* "Matched success!" */);
          iVar4 = strcmp((char *)(param_1 + 0x2ec),local_a4);
          iVar5 = iVar2;
          if (iVar4 == 0) {
            snprintf((char *)(param_1 + 0x36c),0x80,DAT_0001c26c,local_a4);
            snprintf((char *)(param_1 + 0x3ec),0x80,DAT_0001c26c,acStack_324);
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


