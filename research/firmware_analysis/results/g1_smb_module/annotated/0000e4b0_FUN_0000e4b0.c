/* 0000e4b0 FUN_0000e4b0 */

undefined4 FUN_0000e4b0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  signal(0x11,(__sighandler_t)0x1);
  signal(0xd,(__sighandler_t)0x1);
  signal(3,DAT_0000e548);
  signal(0xf,DAT_0000e548);
  FUN_0000f1e0(param_1,param_2,DAT_0000e54c,DAT_0000e550 /* "smb_module" */);
  FUN_0000de60();
  iVar1 = FUN_0000e01c();
  if (iVar1 < 0) {
    FUN_000116e0(0,DAT_0000e558 /* "main" */,DAT_0000e55c /* "main.c" */,0xaf,DAT_0000e554 /* "create channels failed!" */);
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  FUN_0000f380();
  return 0;
}


