/* 000163bc set_module_limit */

void set_module_limit(int param_1,char *param_2)

{
  int iVar1;
  undefined4 local_14;
  undefined4 local_10;
  
  sscanf(param_2,DAT_00016454 /* %d,%d */,&local_10,&local_14);
  __debug_log(4,DAT_0001645c /* set_module_limit */,DAT_00016460 /* callback.c */,0x124,DAT_00016458 /* channel%d limit_t=%d limit_u=%d */,
              *(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1,local_10,local_14);
  smb_exp_init(*(undefined4 *)(param_1 + 0x10c),local_10,local_14,0xffffffff,0xffffffff);
  iVar1 = *(int *)(param_1 + 0x10c);
  *(undefined4 *)(iVar1 + 0x544) = 0xffffffff;
  *(undefined4 *)(iVar1 + 0x538) = 0xffffffff;
  *(undefined4 *)(iVar1 + 0x534) = 0xffffffff;
  *(undefined4 *)(iVar1 + 0x53c) = 0xffffffff;
  return;
}


