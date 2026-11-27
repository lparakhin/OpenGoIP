/* 0000f380 FUN_0000f380 */

uint FUN_0000f380(int param_1)

{
  int *piVar1;
  uint *puVar2;
  undefined4 *puVar3;
  nfds_t *pnVar4;
  int iVar5;
  uint uVar6;
  
  puVar2 = DAT_0000f45c;
  uVar6 = *DAT_0000f45c;
  piVar1 = DAT_0000f460;
  while (DAT_0000f460 = piVar1, uVar6 == 0) {
    if (*piVar1 != 0) {
      FUN_0000ee2c(param_1);
    }
    pnVar4 = DAT_0000f468;
    puVar3 = DAT_0000f464;
    iVar5 = poll((pollfd *)*DAT_0000f464,*DAT_0000f468,0);
    if (0 < iVar5) {
      FUN_0000f24c();
    }
    if (iVar5 < 0) {
      FUN_000117ec(0,DAT_0000f46c /* "app_run" */,DAT_0000f470 /* "app.c" */,DAT_0000f474);
    }
    iVar5 = FUN_00015ab0();
    if (*piVar1 != 0) {
      FUN_0000ee2c();
    }
    iVar5 = poll((pollfd *)*puVar3,*pnVar4,iVar5);
    param_1 = iVar5;
    if (0 < iVar5) {
      param_1 = FUN_0000f24c();
    }
    if (iVar5 < 0) {
      param_1 = FUN_000117ec(0,DAT_0000f46c /* "app_run" */,DAT_0000f470 /* "app.c" */,500);
    }
    piVar1 = DAT_0000f460;
    uVar6 = *puVar2;
  }
  iVar5 = 0;
  do {
    iVar5 = iVar5 + 1;
    FUN_00015ab0();
  } while (iVar5 < 1000);
  return *DAT_0000f45c & 0xffff;
}


