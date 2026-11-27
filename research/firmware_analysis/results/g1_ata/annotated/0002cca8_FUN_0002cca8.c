/* 0002cca8 FUN_0002cca8 */

undefined4 FUN_0002cca8(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  char *__s1;
  undefined4 uVar4;
  
  signal(0x11,(__sighandler_t)0x1);
  signal(0xd,(__sighandler_t)0x1);
  FUN_0002ca58();
  FUN_0003c218(param_1,param_2,0,DAT_0002ce04 /* "ata" */);
  FUN_000214ac();
  FUN_0002c724();
  FUN_0001aaac();
  FUN_0000b530();
  FUN_0000ba64();
  FUN_0000b77c();
  FUN_0002c6c0();
  FUN_0002c75c();
  FUN_0002c794();
  iVar3 = FUN_000267e4();
  if (iVar3 < 0) {
    FUN_0003e1e4(0,DAT_0002ce08 /* "main" */,DAT_0002ce0c /* "main.c" */,DAT_0002ce10,DAT_0002ce14 /* "gpio init failed!" */);
  }
  __s1 = (char *)FUN_00040e80(DAT_0002ce18 /* "TEST_CNSIM" */);
  if ((__s1 != (char *)0x0) &&
     (iVar3 = strcmp(__s1,DAT_0002ce1c), uVar2 = DAT_0002ce28 /* "cnsim_test_timeout" */, uVar1 = DAT_0002ce24,
     uVar4 = DAT_0002ce20, iVar3 == 0)) {
    *DAT_0002ce2c = 0;
    uVar4 = FUN_000415a8(uVar4,0,uVar1,uVar2);
    *DAT_0002ce30 = uVar4;
    FUN_00041600(uVar4,0xffffffff);
  }
  iVar3 = FUN_0002c1c8();
  if (-1 < iVar3) {
    iVar3 = FUN_00013330();
    if (iVar3 < 0) {
      FUN_0003e1e4(0,DAT_0002ce08 /* "main" */,DAT_0002ce0c /* "main.c" */,DAT_0002ce3c,DAT_0002ce40 /* "create ipin callback fail!" */);
    }
    FUN_0003550c();
    FUN_0002cbac();
    FUN_0002be50();
    FUN_0002aab0();
    FUN_0002c7d0();
    FUN_0002c9b8();
    FUN_0002c808();
    FUN_0003c4f8();
    return 0;
  }
  FUN_0003e1e4(0,DAT_0002ce08 /* "main" */,DAT_0002ce0c /* "main.c" */,DAT_0002ce38,DAT_0002ce34 /* "create channels failed!" */);
                    /* WARNING: Subroutine does not return */
  exit(-1);
}


