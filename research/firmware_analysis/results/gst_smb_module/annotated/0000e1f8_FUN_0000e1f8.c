/* 0000e1f8 FUN_0000e1f8 */

longlong FUN_0000e1f8(uint param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  
  uVar2 = param_1;
  uVar3 = param_2;
  signal(0x11,(__sighandler_t)0x1);
  signal(0xd,(__sighandler_t)0x1);
  signal(3,DAT_0000e288);
  signal(0xf,DAT_0000e288);
  FUN_0000f508(param_1,param_2,DAT_0000e28c,DAT_0000e290 /* "smb_module" */,uVar2,uVar3,param_3);
  FUN_0000dbd4();
  iVar1 = FUN_0000dda8();
  if (iVar1 < 0) {
    FUN_000105b8(0,DAT_0000e298 /* "main" */,DAT_0000e29c /* "main.c" */,0xaf,DAT_0000e294 /* "create channels failed!" */);
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  FUN_0000f310();
  return (ulonglong)uVar2 << 0x20;
}


