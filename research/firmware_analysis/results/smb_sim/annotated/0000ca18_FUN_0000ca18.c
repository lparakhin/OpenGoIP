/* 0000ca18 FUN_0000ca18 */

undefined4 FUN_0000ca18(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  signal(0x11,(__sighandler_t)0x1);
  signal(0xd,(__sighandler_t)0x1);
  signal(3,DAT_0000cac0);
  signal(0xf,DAT_0000cac0);
  FUN_0000f044(param_1,param_2,DAT_0000cac4,DAT_0000cac8 /* "smb_sim" */);
  FUN_0000c1fc();
  FUN_0000c620();
  FUN_0000c3ec();
  iVar1 = FUN_0000c734();
  if (iVar1 < 0) {
    FUN_000117f0(0,DAT_0000cad0 /* "main" */,DAT_0000cad4 /* "main.c" */,0xc4,DAT_0000cacc /* "create channels failed!" */);
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  FUN_00009aa4();
  FUN_0001019c();
  FUN_0000f1e4();
  return 0;
}


