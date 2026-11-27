/* 00013570 FUN_00013570 */

void FUN_00013570(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  char acStack_30 [32];
  
  FUN_000322d0();
  iVar2 = FUN_00022d38(param_1 + -1);
  if (iVar2 != 0) {
    sprintf(acStack_30,DAT_00013730 /* "LINE%d_%s" */,*(int *)(iVar2 + 0x2ac) + 1,DAT_0001372c /* "ACD" */);
    FUN_00054b2c(acStack_30,DAT_00013734);
    sprintf(acStack_30,DAT_00013730 /* "LINE%d_%s" */,*(int *)(iVar2 + 0x2ac) + 1,DAT_00013738 /* "ASR" */);
    FUN_00054b2c(acStack_30,DAT_00013734);
    sprintf(acStack_30,DAT_00013730 /* "LINE%d_%s" */,*(int *)(iVar2 + 0x2ac) + 1,DAT_0001373c /* "CALLC" */);
    FUN_00054b2c(acStack_30,DAT_00013734);
    sprintf(acStack_30,DAT_00013730 /* "LINE%d_%s" */,*(int *)(iVar2 + 0x2ac) + 1,DAT_00013740 /* "CALLT" */);
    FUN_00054b2c(acStack_30,DAT_00013734);
    sprintf(acStack_30,DAT_00013730 /* "LINE%d_%s" */,*(int *)(iVar2 + 0x2ac) + 1,DAT_00013744 /* "DIALC" */);
    FUN_00054b2c(acStack_30,DAT_00013734);
    iVar3 = DAT_00013748;
    *(undefined4 *)(iVar2 + 0x514) = 0;
    *(undefined4 *)(iVar2 + 0x518) = 0;
    *(undefined4 *)(iVar2 + 0x51c) = 0;
    *(undefined4 *)(iVar2 + 0x520) = 0;
    *(undefined4 *)(iVar2 + 0x528) = 0;
    *(undefined4 *)(iVar2 + 0x524) = 0;
    *(undefined4 *)(iVar2 + 0x54c) = 0;
    if ((*(uint *)(iVar2 + iVar3) & 0xff) - 1 < 2) {
      uVar4 = (int)*(uint *)(iVar2 + iVar3) >> 8 & 0xff;
      if (uVar4 == 1) {
        sprintf(acStack_30,DAT_0001374c /* "M%d_DOWN" */,*(int *)(iVar2 + 0x2ac) + 1);
        FUN_00054b2c(acStack_30,DAT_00013734);
        uVar1 = DAT_00013750 /* "GSMUp" */;
        *(undefined1 *)(*(int *)(iVar2 + 0x60c) + 0x270) = 0;
        FUN_0004de34(*(undefined4 *)(iVar2 + 0x60c),uVar1,0);
      }
      else if (uVar4 - 2 < 2) {
        iVar3 = *(int *)(iVar2 + 0x60c);
        *(undefined4 *)(iVar3 + 0x1ac) = 0xffffffff;
        *(undefined4 *)(iVar2 + 0x2b0) = 0xffffffff;
        FUN_00009e94(iVar3,3);
      }
      *(undefined4 *)(iVar2 + DAT_00013748) = 0;
      sprintf(acStack_30,DAT_00013730 /* "LINE%d_%s" */,*(int *)(iVar2 + 0x2ac) + 1,DAT_00013754 /* "WARN" */);
      FUN_00054b2c(acStack_30,DAT_00013758);
    }
  }
  return;
}


