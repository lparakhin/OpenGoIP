/* 000363e4 FUN_000363e4 */

void FUN_000363e4(int param_1,undefined4 param_2,undefined4 param_3)

{
  *(char *)(param_1 + 0x276) = *(char *)(param_1 + 0x276) + '\x01';
  FUN_0000a80c(param_1,param_3);
  if (0 < *DAT_000364d4) {
    gettimeofday((timeval *)(param_1 + 0x17c),(__timezone_ptr_t)0x0);
  }
  if (0 < *DAT_000364d8) {
    FUN_00055218(*(undefined4 *)(param_1 + 0x14c),0xffffffff);
  }
  FUN_000520dc(0,DAT_000364e0 /* "gsm_dial_out2" */,DAT_000364e4 /* "gsm.c" */,DAT_000364e8,DAT_000364dc /* "GSM%d dial out %s" */,
               *(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1,param_3);
  FUN_00044c44(*(undefined4 *)(param_1 + 0x10c),2,param_3);
  if (0 < *DAT_000364ec) {
    FUN_0004dd9c(param_1,DAT_000364f4 /* "GSM DIALING STATE" */,DAT_000364f8,*DAT_000364ec,1,DAT_000364f0 /* "GSMNoAnswer" */);
    return;
  }
  FUN_00035ee4(param_1,DAT_000364f4 /* "GSM DIALING STATE" */,DAT_000364f8,0xffffffff);
  return;
}


