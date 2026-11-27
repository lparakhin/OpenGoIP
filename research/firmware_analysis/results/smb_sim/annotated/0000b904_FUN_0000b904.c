/* 0000b904 FUN_0000b904 */

void FUN_0000b904(undefined4 *param_1)

{
  char *pcVar1;
  ulong uVar2;
  undefined4 uVar3;
  
  uVar3 = *param_1;
  pcVar1 = (char *)FUN_00015620(DAT_0000b9a4 /* "PWD%d" */,uVar3);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    uVar2 = strtoul(pcVar1,(char **)0x0,0);
    param_1[0x124] = uVar2;
  }
  pcVar1 = (char *)FUN_00015620(DAT_0000b9a8 /* "RST%d" */,uVar3);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    uVar2 = strtoul(pcVar1,(char **)0x0,0);
    param_1[0x123] = uVar2;
  }
  pcVar1 = (char *)FUN_00015620(DAT_0000b9ac /* "KEY%d" */,uVar3);
  if (pcVar1 == (char *)0x0) {
    return;
  }
  if (*pcVar1 == '\0') {
    return;
  }
  uVar2 = strtoul(pcVar1,(char **)0x0,0);
  param_1[0x125] = uVar2;
  return;
}


