/* 0000d3e4 FUN_0000d3e4 */

undefined4 FUN_0000d3e4(undefined4 param_1,char *param_2,size_t param_3)

{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;
  
  pcVar1 = DAT_0000d478;
  iVar2 = snprintf(DAT_0000d478,0x22,DAT_0000d47c /* "?%s" */,param_1);
  iVar2 = FUN_0000d1e4(pcVar1,iVar2);
  uVar3 = 0;
  if (-1 < iVar2) {
    iVar2 = FUN_0000d2d8(pcVar1,DAT_0000d480);
    uVar3 = 0;
    if (-1 < iVar2) {
      uVar3 = 0xffffffff;
      if (*pcVar1 == '>') {
        pcVar1[iVar2] = '\0';
        strncpy(param_2,pcVar1 + 1,param_3);
        uVar3 = 0;
      }
    }
  }
  return uVar3;
}


