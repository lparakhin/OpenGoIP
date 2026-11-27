/* 000362c8 FUN_000362c8 */

void FUN_000362c8(int param_1,undefined4 param_2,undefined4 param_3)

{
  *(char *)(param_1 + 0x276) = *(char *)(param_1 + 0x276) + '\x01';
  (**(code **)(param_1 + 0x978))(param_1,param_3);
  if (0 < *DAT_000363bc) {
    gettimeofday((timeval *)(param_1 + 0x17c),(__timezone_ptr_t)0x0);
  }
  if (0 < *DAT_000363c0) {
    FUN_00055218(*(undefined4 *)(param_1 + 0x14c),0xffffffff);
  }
  FUN_000520dc(0,DAT_000363c8 /* "gsm_dial_out" */,DAT_000363cc /* "gsm.c" */,DAT_000363d0,DAT_000363c4 /* "GSM%d dial out %s" */,
               *(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1,param_3);
  FUN_00044c44(*(undefined4 *)(param_1 + 0x10c),2,param_3);
  if (0 < *DAT_000363d4) {
    FUN_0004dd9c(param_1,DAT_000363dc /* "GSM DIALING STATE" */,DAT_000363e0,*DAT_000363d4,1,DAT_000363d8 /* "GSMNoAnswer" */);
    return;
  }
  FUN_00035ee4(param_1,DAT_000363dc /* "GSM DIALING STATE" */,DAT_000363e0,0xffffffff);
  return;
}


