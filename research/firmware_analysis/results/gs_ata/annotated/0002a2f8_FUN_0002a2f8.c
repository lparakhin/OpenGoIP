/* 0002a2f8 FUN_0002a2f8 */

void FUN_0002a2f8(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x5ac);
  iVar1 = strncmp((char *)(iVar2 + 0x1d8),DAT_0002a34c /* G610 */,4);
  if ((iVar1 != 0) && (*DAT_0002a350 == 0)) {
    return;
  }
  if (*DAT_0002a354 != 0) {
    return;
  }
  gsm_push_command(iVar2,DAT_0002a358 /* AT+CLCC=1 */,0xffffffff);
  return;
}


