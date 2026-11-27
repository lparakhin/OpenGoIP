/* 00025174 FUN_00025174 */

undefined4 FUN_00025174(char *param_1,char *param_2)

{
  char *pcVar1;
  char *pcVar2;
  size_t sVar3;
  int iVar4;
  undefined4 uVar5;
  char *__s;
  char *pcVar6;
  bool bVar7;
  bool bVar8;
  char acStack_220 [256];
  char local_120;
  char acStack_11f [255];
  
  pcVar2 = &local_120;
  memset(pcVar2,0,0x100);
  memset(acStack_220,0,0x100);
  strcpy(pcVar2,param_2);
  pcVar6 = pcVar2;
  if (local_120 == '-' || local_120 == '+') {
    pcVar6 = (char *)0x0;
  }
  pcVar1 = strchr(pcVar2,0x2d);
  bVar7 = false;
  __s = pcVar1;
  if (pcVar1 == (char *)0x0) {
LAB_0002521c:
    pcVar2 = strchr(pcVar2,0x2b);
    pcVar1 = pcVar2;
    if (pcVar2 != (char *)0x0) {
      pcVar1 = pcVar2 + 1;
      *pcVar2 = bVar7;
    }
  }
  else {
    bVar7 = pcVar1[1] == '+';
    bVar8 = pcVar1 == pcVar2;
    pcVar2 = &local_120;
    if (bVar8) {
      pcVar2 = acStack_11f;
    }
    __s = pcVar1 + 1;
    *pcVar1 = '\0';
    pcVar1 = (char *)0x0;
    if (!bVar7) goto LAB_0002521c;
  }
  if (pcVar6 != (char *)0x0) {
    sVar3 = strlen(pcVar6);
    iVar4 = strncmp(param_1,pcVar6,sVar3);
    uVar5 = DAT_00025340;
    if (iVar4 != 0) goto LAB_000252a4;
  }
  if (__s != (char *)0x0) {
    sVar3 = strlen(__s);
    iVar4 = strncmp(param_1,__s,sVar3);
    if (iVar4 != 0) {
      uVar5 = 0x240;
LAB_000252a4:
      __debug_log(3,DAT_00025338 /* digits_normal_process */,DAT_0002533c /* dial_plan.c */,uVar5,DAT_00025344 /* CHECK POINT */);
      return 0xffffffff;
    }
  }
  if (pcVar1 != (char *)0x0) {
    strcpy(acStack_220,pcVar1);
  }
  if (pcVar6 == (char *)0x0) {
    pcVar6 = param_1;
    if (__s == (char *)0x0) goto LAB_00025300;
    sVar3 = strlen(__s);
  }
  else {
    strcat(acStack_220,pcVar6);
    sVar3 = strlen(pcVar6);
  }
  pcVar6 = param_1 + sVar3;
LAB_00025300:
  strcat(acStack_220,pcVar6);
  memset(param_1,0,4);
  strcpy(param_1,acStack_220);
  return 0;
}


