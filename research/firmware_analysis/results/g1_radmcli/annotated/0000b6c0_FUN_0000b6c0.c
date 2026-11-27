/* 0000b6c0 FUN_0000b6c0 */

uint FUN_0000b6c0(void)

{
  int *piVar1;
  uint *puVar2;
  undefined4 *puVar3;
  nfds_t *pnVar4;
  int iVar5;
  uint uVar6;
  
  puVar2 = DAT_0000b780;
  uVar6 = *DAT_0000b780;
  piVar1 = DAT_0000b784;
  while (DAT_0000b784 = piVar1, uVar6 == 0) {
    if (*piVar1 != 0) {
      FUN_0000aee4();
    }
    pnVar4 = DAT_0000b78c;
    puVar3 = DAT_0000b788;
    iVar5 = poll((pollfd *)*DAT_0000b788,*DAT_0000b78c,0);
    if (0 < iVar5) {
      FUN_0000b57c();
    }
    if (iVar5 < 0) {
      FUN_0000d44c(0,DAT_0000b790 /* "app_run" */,DAT_0000b794 /* "app.c" */,DAT_0000b798);
    }
    iVar5 = FUN_00010e34();
    if (*piVar1 != 0) {
      FUN_0000aee4();
    }
    iVar5 = poll((pollfd *)*puVar3,*pnVar4,iVar5);
    if (0 < iVar5) {
      FUN_0000b57c();
    }
    piVar1 = DAT_0000b784;
    uVar6 = *puVar2;
  }
  iVar5 = 0;
  do {
    iVar5 = iVar5 + 1;
    FUN_00010e34();
  } while (iVar5 < 1000);
  return *DAT_0000b780 & 0xffff;
}


