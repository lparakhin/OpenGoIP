/* 0002be50 FUN_0002be50 */

void FUN_0002be50(void)

{
  undefined4 *puVar1;
  char *pcVar2;
  int iVar3;
  long lVar4;
  undefined4 uVar5;
  
  pcVar2 = (char *)FUN_00040e80(DAT_0002bf0c /* "M_LIMIT" */);
  if (pcVar2 == (char *)0x0) {
    return;
  }
  iVar3 = strcmp(pcVar2,DAT_0002bf10);
  uVar5 = DAT_0002bf18 /* "MACHINE_LIMIT" */;
  puVar1 = DAT_0002bf14;
  if (iVar3 != 0) {
    return;
  }
  *DAT_0002bf14 = 0;
  pcVar2 = (char *)FUN_00040e80(uVar5);
  if ((pcVar2 != (char *)0x0) && (*pcVar2 != '\0')) {
    lVar4 = strtol(pcVar2,(char **)0x0,0);
    *DAT_0002bf1c = lVar4;
  }
  if (*DAT_0002bf1c == 0) {
    FUN_0001af5c();
  }
  else if (*DAT_0002bf1c == -1) {
    FUN_0001adc8();
    *puVar1 = 1;
  }
  else {
    FUN_0001aec4();
  }
  uVar5 = FUN_000415a8(DAT_0002bf28,0,DAT_0002bf20,DAT_0002bf24 /* "machine_limit_updating" */);
  *DAT_0002bf2c = uVar5;
  FUN_00041600(uVar5,0xffffffff);
  return;
}


