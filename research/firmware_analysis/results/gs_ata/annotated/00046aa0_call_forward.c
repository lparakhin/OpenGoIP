/* 00046aa0 call_forward */

undefined4 call_forward(int param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = gsm_fw_mode(*(undefined4 *)(*(int *)(param_1 + 0x10c) + 0x2ac));
  uVar2 = DAT_00046b38 /* UNREG */;
  if (param_3 == 3) {
    uVar2 = DAT_00046b34 /* REG */;
  }
  __debug_log(4,DAT_00046b3c /* call_forward */,DAT_00046b40 /* svr.c */,0xcb,DAT_00046b30 /* channel %d %s %s */,
              *(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1,param_2,uVar2);
  set_call_forward(param_1,uVar1,param_3,param_2,0);
  return 0;
}


