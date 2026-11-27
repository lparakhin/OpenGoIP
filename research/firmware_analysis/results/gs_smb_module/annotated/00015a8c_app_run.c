/* 00015a8c app_run */

uint app_run(void)

{
  int *piVar1;
  uint *puVar2;
  undefined4 *puVar3;
  nfds_t *pnVar4;
  int iVar5;
  uint uVar6;
  
  puVar2 = DAT_00015b88;
  uVar6 = *DAT_00015b88;
  piVar1 = DAT_00015b8c;
  while (DAT_00015b8c = piVar1, uVar6 == 0) {
    if (*piVar1 != 0) {
      pfd_defragment();
    }
    pnVar4 = DAT_00015b94;
    puVar3 = DAT_00015b90;
    iVar5 = poll((pollfd *)*DAT_00015b90,*DAT_00015b94,0);
    if (0 < iVar5) {
      FUN_0001592c(iVar5);
    }
    if (iVar5 < 0) {
      logsyserr(0,DAT_00015b98 /* app_run */,DAT_00015b9c /* app.c */,DAT_00015ba0);
    }
    iVar5 = timer_check_timeout();
    if (*piVar1 != 0) {
      pfd_defragment();
    }
    iVar5 = poll((pollfd *)*puVar3,*pnVar4,iVar5);
    if (0 < iVar5) {
      FUN_0001592c(iVar5);
    }
    if (iVar5 < 0) {
      logsyserr(0,DAT_00015b98 /* app_run */,DAT_00015b9c /* app.c */,500);
    }
    piVar1 = DAT_00015b8c;
    uVar6 = *puVar2;
  }
  iVar5 = 0;
  do {
    iVar5 = iVar5 + 1;
    timer_check_timeout();
  } while (iVar5 < 1000);
  return *DAT_00015b88 & DAT_00015ba4;
}


