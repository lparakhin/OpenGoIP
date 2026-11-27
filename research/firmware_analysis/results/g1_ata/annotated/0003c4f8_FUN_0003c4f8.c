/* 0003c4f8 FUN_0003c4f8 */

uint FUN_0003c4f8(void)

{
  int *piVar1;
  uint *puVar2;
  undefined4 *puVar3;
  nfds_t *pnVar4;
  int iVar5;
  uint uVar6;
  
  puVar2 = DAT_0003c5b8;
  uVar6 = *DAT_0003c5b8;
  piVar1 = DAT_0003c5bc;
  while (DAT_0003c5bc = piVar1, uVar6 == 0) {
    if (*piVar1 != 0) {
      FUN_0003bd1c();
    }
    pnVar4 = DAT_0003c5c4;
    puVar3 = DAT_0003c5c0;
    iVar5 = poll((pollfd *)*DAT_0003c5c0,*DAT_0003c5c4,0);
    if (0 < iVar5) {
      FUN_0003c3b4();
    }
    if (iVar5 < 0) {
      FUN_0003e2f0(0,DAT_0003c5c8 /* "app_run" */,DAT_0003c5cc /* "app.c" */,DAT_0003c5d0);
    }
    iVar5 = FUN_0004147c();
    if (*piVar1 != 0) {
      FUN_0003bd1c();
    }
    iVar5 = poll((pollfd *)*puVar3,*pnVar4,iVar5);
    if (0 < iVar5) {
      FUN_0003c3b4();
    }
    piVar1 = DAT_0003c5bc;
    uVar6 = *puVar2;
  }
  iVar5 = 0;
  do {
    iVar5 = iVar5 + 1;
    FUN_0004147c();
  } while (iVar5 < 1000);
  return *DAT_0003c5b8 & 0xffff;
}


