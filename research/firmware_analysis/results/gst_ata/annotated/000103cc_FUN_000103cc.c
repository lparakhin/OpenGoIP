/* 000103cc FUN_000103cc */

void FUN_000103cc(int param_1,char *param_2)

{
  undefined4 local_18;
  undefined4 local_14 [2];
  
  sscanf(param_2,DAT_0001046c /* "%d,%d" */,local_14,&local_18);
  FUN_000520dc(0,DAT_00010474 /* "set_module_limit" */,DAT_00010478 /* "callback.c" */,DAT_0001047c,DAT_00010470 /* "channel%d limit_t=%d limit_u=%d" */,
               *(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1,local_14[0],local_18);
  FUN_000471a4(*(undefined4 *)(param_1 + 0x10c),local_14[0],local_18,0xffffffff,0xffffffff);
  *(undefined4 *)(*(int *)(param_1 + 0x10c) + 0x53c) = 0xffffffff;
  *(undefined4 *)(*(int *)(param_1 + 0x10c) + 0x538) = 0xffffffff;
  *(undefined4 *)(*(int *)(param_1 + 0x10c) + 0x540) = 0xffffffff;
  *(undefined4 *)(*(int *)(param_1 + 0x10c) + 0x548) = 0xffffffff;
  return;
}


