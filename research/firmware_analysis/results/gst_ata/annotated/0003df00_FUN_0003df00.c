/* 0003df00 FUN_0003df00 */

void FUN_0003df00(void)

{
  char *pcVar1;
  int iVar2;
  long lVar3;
  undefined4 uVar4;
  
  pcVar1 = (char *)FUN_00054aa0(DAT_0003dfbc /* "M_LIMIT" */);
  if (pcVar1 == (char *)0x0) {
    return;
  }
  iVar2 = strcmp(pcVar1,DAT_0003dfc0);
  uVar4 = DAT_0003dfc8 /* "MACHINE_LIMIT" */;
  if (iVar2 != 0) {
    return;
  }
  *(undefined4 *)(DAT_0003dfc4 + 4) = 0;
  pcVar1 = (char *)FUN_00054aa0(uVar4);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    lVar3 = strtol(pcVar1,(char **)0x0,0);
    *DAT_0003dfcc = lVar3;
  }
  if (*DAT_0003dfcc == 0) {
    FUN_00023094();
  }
  else if (*DAT_0003dfcc == -1) {
    FUN_00022ef0();
    *(undefined4 *)(DAT_0003dfc4 + 4) = 1;
  }
  else {
    FUN_00022ff4();
  }
  uVar4 = FUN_000551cc(DAT_0003dfd8,0,DAT_0003dfd0,DAT_0003dfd4 /* "machine_limit_updating" */);
  *DAT_0003dfdc = uVar4;
  FUN_00055218(uVar4,0xffffffff);
  return;
}


