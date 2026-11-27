/* 0003f110 FUN_0003f110 */

longlong FUN_0003f110(uint param_1,undefined4 param_2)

{
  char *pcVar1;
  ulong uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  
  uVar6 = param_1;
  signal(0x11,(__sighandler_t)0x1);
  signal(0xd,(__sighandler_t)0x1);
  signal(3,DAT_0003f2a8);
  signal(0xf,DAT_0003f2a8);
  signal(0xb,DAT_0003f2a8);
  FUN_0003eed0();
  FUN_00050eb4(param_1,param_2,0,DAT_0003f2ac /* "ata" */);
  pcVar1 = (char *)FUN_00054aa0(DAT_0003f2b0 /* "TELPORT" */);
  if (pcVar1 != (char *)0x0) {
    uVar2 = strtoul(pcVar1,(char **)0x0,0);
    *DAT_0003f2b4 = uVar2;
  }
  FUN_00030b44();
  FUN_0003ed18();
  FUN_00022be4();
  FUN_0000c114();
  FUN_0000c4a0();
  FUN_0000c1f0();
  FUN_0003ec9c();
  FUN_0003ed50();
  iVar3 = FUN_00032e44();
  if (iVar3 < 0) {
    uVar5 = 0x21c;
    uVar4 = DAT_0003f2b8 /* "gpio init failed!" */;
  }
  else {
    pcVar1 = (char *)FUN_00054aa0(DAT_0003f2c4 /* "TEST_CNSIM" */);
    if ((pcVar1 != (char *)0x0) &&
       (iVar3 = strcmp(pcVar1,DAT_0003f2c8), uVar4 = DAT_0003f2cc, iVar3 == 0)) {
      DAT_0003f2b4[1] = 0;
      uVar4 = FUN_000551cc(uVar4,0,DAT_0003f2d0,DAT_0003f2d4 /* "cnsim_test_timeout" */);
      *DAT_0003f2d8 = uVar4;
      FUN_00055218(uVar4,0xffffffff);
    }
    iVar3 = FUN_0003e540();
    if (-1 < iVar3) {
      iVar3 = FUN_00016738();
      if (iVar3 < 0) {
        uVar6 = DAT_0003f2e0 /* "create ipin callback fail!" */;
        FUN_000520dc(0,DAT_0003f2bc /* "main" */,DAT_0003f2c0 /* "main.c" */,DAT_0003f2e4);
      }
      FUN_00047914();
      FUN_0003f030();
      FUN_0003df00();
      FUN_0003ccd4();
      FUN_0003ed88();
      FUN_0003ee2c();
      FUN_0003edc0();
      FUN_0000c708();
      FUN_00050ccc();
      return (ulonglong)uVar6 << 0x20;
    }
    uVar5 = 0x228;
    uVar4 = DAT_0003f2dc /* "create channels failed!" */;
  }
  FUN_000520dc(0,DAT_0003f2bc /* "main" */,DAT_0003f2c0 /* "main.c" */,uVar5,uVar4);
                    /* WARNING: Subroutine does not return */
  exit(-1);
}


