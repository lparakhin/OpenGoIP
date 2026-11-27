/* 0001d5e4 FUN_0001d5e4 */

uint FUN_0001d5e4(int param_1)

{
  int *piVar1;
  uint *puVar2;
  undefined4 *puVar3;
  nfds_t *pnVar4;
  int iVar5;
  uint uVar6;
  
  puVar2 = DAT_0001d6c0;
  uVar6 = *DAT_0001d6c0;
  piVar1 = DAT_0001d6c4;
  while (DAT_0001d6c4 = piVar1, uVar6 == 0) {
    if (*piVar1 != 0) {
      FUN_0001d090(param_1);
    }
    pnVar4 = DAT_0001d6cc;
    puVar3 = DAT_0001d6c8;
    iVar5 = poll((pollfd *)*DAT_0001d6c8,*DAT_0001d6cc,0);
    if (0 < iVar5) {
      FUN_0001d4b0();
    }
    if (iVar5 < 0) {
      FUN_0001fa50(0,DAT_0001d6d0 /* "app_run" */,DAT_0001d6d4 /* "app.c" */,DAT_0001d6d8);
    }
    iVar5 = FUN_00023cac();
    if (*piVar1 != 0) {
      FUN_0001d090();
    }
    iVar5 = poll((pollfd *)*puVar3,*pnVar4,iVar5);
    param_1 = iVar5;
    if (0 < iVar5) {
      param_1 = FUN_0001d4b0();
    }
    if (iVar5 < 0) {
      param_1 = FUN_0001fa50(0,DAT_0001d6d0 /* "app_run" */,DAT_0001d6d4 /* "app.c" */,500);
    }
    piVar1 = DAT_0001d6c4;
    uVar6 = *puVar2;
  }
  iVar5 = 0;
  do {
    iVar5 = iVar5 + 1;
    FUN_00023cac();
  } while (iVar5 < 1000);
  return *DAT_0001d6c0 & 0xffff;
}


