/* 0002cbac FUN_0002cbac */

void FUN_0002cbac(void)

{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;
  
  pcVar1 = (char *)FUN_00040e80(DAT_0002cc48 /* "AREA" */);
  if (pcVar1 == (char *)0x0) {
    return;
  }
  iVar2 = strcmp(pcVar1,DAT_0002cc4c /* "CHN" */);
  if (iVar2 == 0) {
    pcVar1 = (char *)FUN_00040e80(DAT_0002cc50 /* "IMEI_CHANGE" */);
    if ((pcVar1 != (char *)0x0) && (iVar2 = strcmp(pcVar1,DAT_0002cc54), iVar2 == 0)) {
      *DAT_0002cc58 = 1;
    }
    uVar3 = 1;
  }
  else {
    iVar2 = strcmp(pcVar1,DAT_0002cc5c /* "OVS" */);
    if (iVar2 == 0) {
      *DAT_0002cc60 = 0;
      return;
    }
    iVar2 = strcmp(pcVar1,DAT_0002cc64 /* "OVS2" */);
    if (iVar2 != 0) {
      return;
    }
    uVar3 = 2;
  }
  *DAT_0002cc60 = uVar3;
  return;
}


