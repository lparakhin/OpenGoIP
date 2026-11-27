/* 0000c1f0 FUN_0000c1f0 */

void FUN_0000c1f0(void)

{
  undefined4 *puVar1;
  char *pcVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  undefined4 uVar6;
  
  pcVar2 = (char *)FUN_00054aa0(DAT_0000c31c /* "AUTO_RESET_CDR" */);
  if (pcVar2 == (char *)0x0) {
    return;
  }
  iVar3 = strcmp(pcVar2,DAT_0000c320);
  uVar6 = DAT_0000c328 /* "RESET_CDR_TIME" */;
  puVar1 = DAT_0000c324;
  if (iVar3 != 0) {
    *(undefined1 *)(DAT_0000c324 + 1) = 0;
    pcVar2 = (char *)FUN_00054aa0(uVar6);
    iVar3 = DAT_0000c338;
    if ((pcVar2 != (char *)0x0) && (*pcVar2 != '\0')) {
      pcVar4 = strchr(pcVar2,0x3a);
      if (pcVar4 == (char *)0x0) {
        *(undefined1 *)(puVar1 + 1) = 1;
        iVar5 = atoi(pcVar2);
        iVar3 = DAT_0000c330 * iVar5;
        if (DAT_0000c330 * iVar5 < DAT_0000c334) {
          iVar3 = DAT_0000c334;
        }
      }
      else {
        *pcVar4 = '\0';
        iVar3 = atoi(pcVar2);
        *DAT_0000c32c = (byte)iVar3;
        iVar3 = atoi(pcVar4 + 1);
        *(char *)((int)puVar1 + 5) = (char)iVar3;
        iVar3 = DAT_0000c338;
      }
    }
    uVar6 = DAT_0000c33c;
    puVar1 = DAT_0000c324;
    if (*(char *)(DAT_0000c324 + 1) == '\0') {
      if (0x17 < *DAT_0000c32c) {
        *DAT_0000c32c = 4;
      }
      if (0x3b < *(byte *)((int)DAT_0000c324 + 5)) {
        *(undefined1 *)((int)DAT_0000c324 + 5) = 0;
      }
      uVar6 = FUN_000551cc(uVar6,0,DAT_0000c344,DAT_0000c340 /* "asr_resetting" */);
      *DAT_0000c324 = uVar6;
    }
    else {
      uVar6 = FUN_000551cc(iVar3,0,DAT_0000c344,DAT_0000c340 /* "asr_resetting" */);
      *puVar1 = uVar6;
    }
    FUN_00055218(*DAT_0000c324,0xffffffff);
    return;
  }
  return;
}


