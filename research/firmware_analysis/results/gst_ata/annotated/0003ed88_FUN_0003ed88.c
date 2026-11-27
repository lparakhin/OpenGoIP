/* 0003ed88 FUN_0003ed88 */

void FUN_0003ed88(void)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = FUN_000551cc(DAT_0003edb8,0,DAT_0003edb0,DAT_0003edb4 /* "ata_keepalive" */);
  *(undefined4 *)(DAT_0003edbc + 4) = uVar2;
  iVar1 = DAT_0003e0e4;
  thunk_FUN_00054f38(*(undefined4 *)(DAT_0003e0e4 + 4));
  FUN_00054b2c(DAT_0003e0ec /* "ALIVING" */,DAT_0003e0e8);
  FUN_00055218(*(undefined4 *)(iVar1 + 4),0xffffffff);
  return;
}


