/* 0003f030 FUN_0003f030 */

void FUN_0003f030(void)

{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;
  
  pcVar1 = (char *)FUN_00054aa0(DAT_0003f0c4 /* "AREA" */);
  if (pcVar1 == (char *)0x0) {
    return;
  }
  iVar2 = strcmp(pcVar1,DAT_0003f0c8 /* "CHN" */);
  if (iVar2 == 0) {
    pcVar1 = (char *)FUN_00054aa0(DAT_0003f0cc /* "IMEI_CHANGE" */);
    if ((pcVar1 != (char *)0x0) && (iVar2 = strcmp(pcVar1,DAT_0003f0d0), iVar2 == 0)) {
      *(undefined4 *)(DAT_0003f0d4 + 0x1c) = 1;
    }
    uVar3 = 1;
  }
  else {
    iVar2 = strcmp(pcVar1,DAT_0003f0d8 /* "OVS" */);
    if (iVar2 == 0) {
      *DAT_0003f0dc = 0;
      return;
    }
    iVar2 = strcmp(pcVar1,DAT_0003f0e0 /* "OVS2" */);
    if (iVar2 != 0) {
      return;
    }
    uVar3 = 2;
  }
  *DAT_0003f0dc = uVar3;
  return;
}


