/* 00012e9c FUN_00012e9c */

void FUN_00012e9c(void)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  ulong uVar6;
  
  uVar6 = 4;
  pcVar1 = (char *)FUN_00040e80(DAT_00012f44 /* "TELPORT" */);
  if (pcVar1 != (char *)0x0) {
    uVar6 = strtoul(pcVar1,(char **)0x0,0);
  }
  pcVar1 = (char *)FUN_00040e80(DAT_00012f48 /* "VOIP_LIC" */);
  if ((pcVar1 != (char *)0x0) && (iVar2 = strcmp(pcVar1,DAT_00012f4c), iVar2 == 0)) {
    return;
  }
  iVar2 = 0;
  if ((int)uVar6 < 1) {
    return;
  }
  do {
    iVar3 = FUN_0001ac10(iVar2);
    if (iVar3 != 0) {
      iVar4 = FUN_00025c08(iVar2);
      uVar5 = DAT_00012f50 /* "GSMDown" */;
      if (iVar4 == 0) {
        uVar5 = DAT_00012f54 /* "GSMUp" */;
      }
      FUN_0003b0d4(*(undefined4 *)(iVar3 + 0x5c4),uVar5,0);
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < (int)uVar6);
  return;
}


