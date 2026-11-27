/* 00011c18 FUN_00011c18 */

void FUN_00011c18(int param_1,char *param_2)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;
  undefined4 uVar6;
  char *__s;
  char acStack_a8 [132];
  
  memset(acStack_a8,0,0x80);
  iVar1 = atoi(param_2);
  pcVar2 = strchr(param_2,0x2c);
  if (pcVar2 == (char *)0x0) {
    return;
  }
  pcVar3 = strchr(pcVar2 + 1,0x2c);
  if (pcVar3 == (char *)0x0) {
    return;
  }
  __s = pcVar3 + 1;
  *pcVar3 = '\0';
  pcVar3 = strchr(__s,0x2c);
  if (pcVar3 == (char *)0x0) {
    return;
  }
  *pcVar3 = '\0';
  pcVar4 = strchr(pcVar3 + 1,0x2c);
  if (pcVar4 == (char *)0x0) {
    return;
  }
  *pcVar4 = '\0';
  pcVar5 = strchr(pcVar4 + 1,0x2c);
  if (pcVar5 == (char *)0x0) {
    return;
  }
  *pcVar5 = '\0';
  if (iVar1 == 1) {
    iVar1 = strcmp(__s,DAT_00011d8c /* "###NUM###" */);
    if (iVar1 == 0) {
      sprintf(acStack_a8,DAT_00011d90 /* "###NUM###%d" */,*(int *)(param_1 + 0x2ac) + 1);
      __s = acStack_a8;
    }
    iVar1 = FUN_0000fcac(*(undefined4 *)(param_1 + 0x60c),pcVar2 + 1,__s);
    if (iVar1 < 0) {
      FUN_0003202c(param_1,DAT_00011d94 /* "SIMNUMCF" */);
      return;
    }
  }
  else {
    if (iVar1 != 0) {
      if (iVar1 != 2) {
        return;
      }
      uVar6 = 4;
      goto LAB_00011d78;
    }
    *(undefined4 *)(*(int *)(param_1 + 0x60c) + 0x1dc) = 1;
    FUN_0000a53c(*(undefined4 *)(param_1 + 0x60c),pcVar4 + 1,0xffffffff);
  }
  uVar6 = 2;
LAB_00011d78:
  FUN_0000d390(param_1,uVar6,pcVar3 + 1,pcVar5 + 1,DAT_00011d98,pcVar5 + 1,DAT_00011d98);
  return;
}


