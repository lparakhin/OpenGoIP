/* 0000cef0 FUN_0000cef0 */

undefined4 FUN_0000cef0(char *param_1,char *param_2)

{
  char *pcVar1;
  size_t sVar2;
  int iVar3;
  int iVar4;
  
  sVar2 = strlen(param_1);
  pcVar1 = DAT_0000cfc0;
  if (sVar2 < 0x21) {
    if (param_2 != (char *)0x0) {
      *param_2 = '\0';
    }
    *pcVar1 = '%';
    iVar3 = sprintf(pcVar1 + 1,DAT_0000cfc4,param_1);
    iVar4 = FUN_0000c908(pcVar1,iVar3 + 1);
    if (iVar4 < 0) {
      fputs(DAT_0000cfcc /* "syscfg write error\n" */,(FILE *)*DAT_0000cfc8);
    }
    pcVar1 = DAT_0000cfc0;
    FUN_0000cabc(0x200);
    iVar4 = strncmp(pcVar1,DAT_0000cfd0 /* "!OK" */,3);
    if (iVar4 == 0) {
      return 0;
    }
    if (param_2 != (char *)0x0) {
      iVar4 = strncmp(pcVar1,DAT_0000cfd4 /* "!ERR" */,4);
      if (iVar4 != 0) {
        return 0xffffffff;
      }
      pcVar1[iVar3] = '\0';
      strncpy(param_2,pcVar1 + 5,0x78);
    }
  }
  return 0xffffffff;
}


