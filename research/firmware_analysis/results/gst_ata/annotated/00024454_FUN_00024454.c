/* 00024454 FUN_00024454 */

undefined4 FUN_00024454(char *param_1,char *param_2)

{
  char *pcVar1;
  char *pcVar2;
  int iVar3;
  size_t sVar4;
  char *pcVar5;
  char *__s;
  undefined4 uVar6;
  char acStack_298 [256];
  char local_198 [256];
  char acStack_98 [128];
  
  memset(acStack_98,0,0x80);
  pcVar1 = strchr(param_2,0x3a);
  if (pcVar1 != (char *)0x0) {
    *pcVar1 = '\0';
    memset(local_198,0,0x100);
    strcpy(local_198,param_2);
    pcVar2 = strchr(local_198,0x3a);
    if (pcVar2 != (char *)0x0) {
      *pcVar2 = '\0';
    }
    pcVar2 = strchr(local_198,0x78);
    if (((pcVar2 == (char *)0x0) && (pcVar2 = strchr(local_198,0x58), pcVar2 == (char *)0x0)) &&
       (pcVar2 = strchr(local_198,0x5b), pcVar2 == (char *)0x0)) {
      sVar4 = strlen(param_2);
      pcVar2 = param_2;
LAB_00024538:
      iVar3 = strncmp(param_1,pcVar2,sVar4);
      if (iVar3 != 0) {
        return 0xffffffff;
      }
    }
    else {
      pcVar2 = acStack_98;
      iVar3 = FUN_000242a4(param_2,param_1,pcVar2);
      if (iVar3 < 1) {
        return 0xffffffff;
      }
      sVar4 = strlen(pcVar2);
      if (0 < (int)sVar4) goto LAB_00024538;
    }
    param_2 = pcVar1 + 1;
  }
  pcVar2 = local_198;
  memset(pcVar2,0,0x100);
  memset(acStack_298,0,0x100);
  strcpy(pcVar2,param_2);
  pcVar1 = pcVar2;
  if (local_198[0] == '+' || local_198[0] == '-') {
    pcVar1 = (char *)0x0;
  }
  pcVar5 = strchr(pcVar2,0x2d);
  if (pcVar5 == (char *)0x0) {
    __s = (char *)0x0;
  }
  else {
    if (pcVar5 == pcVar2) {
      pcVar2 = pcVar5 + 1;
    }
    __s = pcVar5 + 1;
    *pcVar5 = '\0';
    if (pcVar5[1] == '+') {
      pcVar2 = pcVar2 + 1;
    }
  }
  pcVar5 = strchr(pcVar2,0x2b);
  pcVar2 = pcVar5;
  if (pcVar5 != (char *)0x0) {
    pcVar2 = pcVar5 + 1;
    *pcVar5 = '\0';
  }
  if (pcVar1 != (char *)0x0) {
    sVar4 = strlen(pcVar1);
    iVar3 = strncmp(param_1,pcVar1,sVar4);
    uVar6 = DAT_0002475c;
    if (iVar3 != 0) goto LAB_00024654;
  }
  if (__s != (char *)0x0) {
    sVar4 = strlen(__s);
    iVar3 = strncmp(param_1,__s,sVar4);
    if (iVar3 != 0) {
      uVar6 = 0x240;
LAB_00024654:
      FUN_00052308(0,DAT_00024754 /* "digits_normal_process" */,DAT_00024758 /* "dial_plan.c" */,uVar6);
      if (*param_2 == 'X' || *param_2 == 'x') {
        memset(param_1,0,4);
        return 0;
      }
      iVar3 = strncasecmp(param_2,DAT_00024760 /* "star_cmd" */,8);
      if (iVar3 != 0) {
        return 0xffffffff;
      }
      FUN_000520dc(0,DAT_00024768 /* "star_cmd" */,DAT_00024758 /* "dial_plan.c" */,DAT_0002476c,DAT_00024764 /* "star cmd" */);
      return 2;
    }
  }
  if (pcVar2 != (char *)0x0) {
    strcpy(acStack_298,pcVar2);
  }
  if (pcVar1 == (char *)0x0) {
    pcVar1 = param_1;
    if (__s == (char *)0x0) goto LAB_000246b4;
  }
  else {
    strcat(acStack_298,pcVar1);
    __s = pcVar1;
  }
  sVar4 = strlen(__s);
  pcVar1 = param_1 + sVar4;
LAB_000246b4:
  strcat(acStack_298,pcVar1);
  memset(param_1,0,4);
  strcpy(param_1,acStack_298);
  return 0;
}


