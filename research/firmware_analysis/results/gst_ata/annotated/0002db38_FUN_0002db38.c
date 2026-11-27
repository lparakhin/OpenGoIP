/* 0002db38 FUN_0002db38 */

void FUN_0002db38(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0x60c);
  uVar2 = DAT_0002dba8 /* "AT^DSCI=1" */;
  if (*DAT_0002dba4 == 0) {
    iVar1 = strncmp((char *)(iVar3 + 0x218),DAT_0002dbac /* "G610" */,4);
    if ((iVar1 != 0) && (*DAT_0002dbb0 == 0)) {
      return;
    }
    uVar2 = DAT_0002dbb8 /* "AT+CLCC=1" */;
    if (*DAT_0002dbb4 != 0) {
      return;
    }
  }
  FUN_00009d44(iVar3,uVar2,0xffffffff);
  return;
}


