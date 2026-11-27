/* 0000d410 FUN_0000d410 */

undefined4 FUN_0000d410(undefined4 param_1,char *param_2,size_t param_3)

{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;
  
  pcVar1 = DAT_0000d4a4;
  iVar2 = snprintf(DAT_0000d4a4,0x22,DAT_0000d4a8 /* "?%s" */,param_1);
  iVar2 = FUN_0000d210(pcVar1,iVar2);
  uVar3 = 0;
  if (-1 < iVar2) {
    iVar2 = FUN_0000d304(pcVar1,DAT_0000d4ac);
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


