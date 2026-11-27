/* 0003f3f4 FUN_0003f3f4 */

undefined4 FUN_0003f3f4(int param_1,char *param_2)

{
  int iVar1;
  int *__s;
  int *piVar2;
  size_t sVar3;
  char *pcVar4;
  char *pcVar5;
  undefined4 uVar6;
  int iVar7;
  char *pcVar8;
  char acStack_608 [1500];
  size_t local_2c;
  size_t local_28;
  int local_24 [2];
  
  sVar3 = DAT_0003f630;
  iVar7 = *(int *)(param_1 + 0x160);
  local_2c = DAT_0003f630;
  if (iVar7 == 0) {
    return 1;
  }
  iVar1 = strncmp(DAT_0003f634 /* "+CUSD:" */,param_2,6);
  if (iVar1 == 0) {
    iVar1 = atoi(param_2 + 7);
    piVar2 = DAT_0003f638;
    __s = DAT_0003f638 + 1;
    *DAT_0003f638 = iVar1;
    memset(__s,0,sVar3);
    piVar2 = piVar2 + 1;
    sVar3 = DAT_0003f63c;
  }
  else {
    iVar1 = strncmp(DAT_0003f640,param_2,2);
    if (iVar1 == 0) goto LAB_0003f4a8;
    strcat((char *)DAT_0003f648,DAT_0003f644);
    sVar3 = strlen((char *)DAT_0003f648);
    sVar3 = 0x5db - sVar3;
    piVar2 = DAT_0003f648;
  }
  strncat((char *)piVar2,param_2,sVar3);
LAB_0003f4a8:
  piVar2 = DAT_0003f648;
  sVar3 = strlen((char *)DAT_0003f648);
  pcVar4 = strchr((char *)piVar2,0x22);
  if (pcVar4 != (char *)0x0) {
    pcVar5 = (char *)((int)piVar2 + sVar3);
    do {
      pcVar8 = pcVar5;
      pcVar5 = pcVar8 + -1;
    } while (*pcVar8 != '\"');
    if (pcVar4 != pcVar8) {
      pcVar4 = pcVar4 + 1;
      pcVar5 = pcVar8 + 1;
      *pcVar8 = '\0';
      if (pcVar8[1] == ' ') {
        pcVar5 = pcVar8 + 2;
      }
      sscanf(pcVar5 + 1,DAT_0003f650,local_24);
      local_28 = strlen(pcVar4);
      sVar3 = DAT_0003f654;
      local_2c = DAT_0003f654;
      if (local_24[0] == 0x48 || local_24[0] == 0x11) {
        uVar6 = FUN_0004136c(pcVar4);
        FUN_00041684(0,uVar6,&local_28,DAT_0003f648,&local_2c);
      }
      else {
        if (local_24[0] == 0xf) {
          FUN_0003f374(pcVar4);
        }
        strncpy((char *)DAT_0003f648,pcVar4,sVar3);
      }
      iVar1 = *(int *)(iVar7 + 0x44) + -1;
      *(int *)(iVar7 + 0x44) = iVar1;
      local_28 = snprintf(acStack_608,DAT_0003f630,DAT_0003f658 /* "USSN:%d;id:%.64s;password:%.64s;msg:%s" */,iVar1,*(undefined4 *)(iVar7 + 0x10),
                          *(undefined4 *)(iVar7 + 0xc),DAT_0003f648);
      if (*DAT_0003f65c != 0) {
        FUN_000520dc(0,DAT_0003f664 /* "auto_ussd_recv" */,DAT_0003f668 /* "netsrv_atcmd.c" */,0x82,DAT_0003f660 /* "sendto %s" */,acStack_608);
      }
      FUN_00049088(iVar7,acStack_608,local_28,2);
      return 0;
    }
    pcVar4 = strdup(DAT_0003f64c /* "USSN" */);
    *(char **)(param_1 + 0x188) = pcVar4;
  }
  return 0xffffffff;
}


