/* 0002c7d0 FUN_0002c7d0 */

void FUN_0002c7d0(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  uVar2 = FUN_000415a8(DAT_0002c800,0,DAT_0002c7f8,DAT_0002c7fc /* "ata_keepalive" */);
  *DAT_0002c804 = uVar2;
  puVar1 = DAT_0002bf5c;
  thunk_FUN_0004137c(*DAT_0002bf5c);
  FUN_00040f18(DAT_0002bf64 /* "ALIVING" */,DAT_0002bf60);
  FUN_00041600(*puVar1,0xffffffff);
  return;
}


