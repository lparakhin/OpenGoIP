/* 00042fc8 FUN_00042fc8 */

undefined4 FUN_00042fc8(int param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = FUN_00025bcc(*(undefined4 *)(*(int *)(param_1 + 0x10c) + 0x2a4));
  uVar2 = DAT_00043060 /* "UNREG" */;
  if (param_3 == 3) {
    uVar2 = DAT_0004305c /* "REG" */;
  }
  FUN_0003e1e4(0,DAT_00043064 /* "call_forward" */,DAT_00043068 /* "svr.c" */,0xc9,DAT_00043058 /* "channel %d %s %s" */,
               *(int *)(*(int *)(param_1 + 0x10c) + 0x2a4) + 1,param_2,uVar2);
  FUN_0002e53c(param_1,uVar1,param_3,param_2,0);
  return 0;
}


