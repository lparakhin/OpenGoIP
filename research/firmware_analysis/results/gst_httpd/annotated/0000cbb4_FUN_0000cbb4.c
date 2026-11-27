/* 0000cbb4 FUN_0000cbb4 */

undefined4 FUN_0000cbb4(undefined4 param_1,char *param_2,size_t param_3,undefined4 param_4)

{
  char *pcVar1;
  int iVar2;
  
  pcVar1 = DAT_0000cc38;
  iVar2 = snprintf(DAT_0000cc38,0x22,DAT_0000cc3c /* "?%s" */,param_1,param_4);
  iVar2 = FUN_0000c908(pcVar1,iVar2);
  if ((-1 < iVar2) && (iVar2 = FUN_0000cabc(DAT_0000cc40), -1 < iVar2)) {
    if (*pcVar1 == '>') {
      pcVar1[iVar2] = '\0';
      strncpy(param_2,pcVar1 + 1,param_3);
      return 0;
    }
    return 0xffffffff;
  }
  return 0;
}


