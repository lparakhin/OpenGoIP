/* 0000a6b8 FUN_0000a6b8 */

undefined4 FUN_0000a6b8(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  char acStack_110 [256];
  
  if (*(int *)(param_1 + 0x250) == 1) {
    FUN_0003e1e4(0,DAT_0000a750 /* "do_ussd_atcmd" */,DAT_0000a754 /* "atcmd.c" */,DAT_0000a74c,DAT_0000a758 /* "channel already sending ussd!!!" */);
    uVar1 = 0xffffffff;
  }
  else {
    *(undefined4 *)(param_1 + 0x250) = 1;
    *(undefined4 *)(param_1 + 0x198) = 2;
    snprintf(acStack_110,0x100,DAT_0000a75c /* "AT+CUSD=1,\"%.256s\"" */,param_2);
    FUN_00009db4(param_1,acStack_110,param_3,DAT_0000a760 /* "+CUSD:" */,0xd);
    uVar1 = 0;
  }
  return uVar1;
}


