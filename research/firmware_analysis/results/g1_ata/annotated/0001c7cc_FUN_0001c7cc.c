/* 0001c7cc FUN_0001c7cc */

undefined4 FUN_0001c7cc(char *param_1,char *param_2)

{
  char *pcVar1;
  size_t sVar2;
  int iVar3;
  undefined4 uVar4;
  char *pcVar5;
  char *__s;
  char *pcVar6;
  bool bVar7;
  char acStack_220 [256];
  char local_120;
  char acStack_11f [255];
  
  pcVar5 = &local_120;
  memset(pcVar5,0,0x100);
  memset(acStack_220,0,0x100);
  strcpy(pcVar5,param_2);
  pcVar6 = pcVar5;
  if (local_120 == '-' || local_120 == '+') {
    pcVar6 = (char *)0x0;
  }
  pcVar1 = strchr(pcVar5,0x2d);
  __s = pcVar1;
  if (pcVar1 != (char *)0x0) {
    __s = pcVar1 + 1;
    *pcVar1 = '\0';
    bVar7 = pcVar1 == pcVar5;
    pcVar5 = &local_120;
    if (bVar7) {
      pcVar5 = acStack_11f;
    }
    if (pcVar1[1] == '+') {
      pcVar5 = pcVar5 + 1;
    }
  }
  pcVar1 = strchr(pcVar5,0x2b);
  pcVar5 = pcVar1;
  if (pcVar1 != (char *)0x0) {
    pcVar5 = pcVar1 + 1;
    *pcVar1 = '\0';
  }
  if (pcVar6 != (char *)0x0) {
    sVar2 = strlen(pcVar6);
    iVar3 = strncmp(param_1,pcVar6,sVar2);
    uVar4 = DAT_0001c97c;
    if (iVar3 != 0) goto LAB_0001c8e8;
  }
  if (__s != (char *)0x0) {
    sVar2 = strlen(__s);
    iVar3 = strncmp(param_1,__s,sVar2);
    uVar4 = DAT_0001c980;
    if (iVar3 != 0) {
LAB_0001c8e8:
      FUN_0003e40c(0,DAT_0001c974 /* "digits_normal_process" */,DAT_0001c978 /* "dial_plan.c" */,uVar4);
      return 0xffffffff;
    }
  }
  if (pcVar5 != (char *)0x0) {
    strcpy(acStack_220,pcVar5);
  }
  if (pcVar6 == (char *)0x0) {
    pcVar6 = param_1;
    if (__s == (char *)0x0) goto LAB_0001c93c;
    sVar2 = strlen(__s);
  }
  else {
    strcat(acStack_220,pcVar6);
    sVar2 = strlen(pcVar6);
  }
  pcVar6 = param_1 + sVar2;
LAB_0001c93c:
  strcat(acStack_220,pcVar6);
  memset(param_1,0,4);
  strcpy(param_1,acStack_220);
  return 0;
}


