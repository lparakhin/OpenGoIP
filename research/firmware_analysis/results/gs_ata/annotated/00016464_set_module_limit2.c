/* 00016464 set_module_limit2 */

void set_module_limit2(int param_1,char *param_2)

{
  int iVar1;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  
  sscanf(param_2,DAT_0001656c /* %d,%d,%d,%d,%d,%d,%d,%d */,&local_c,&local_10,&local_14,&local_18,&local_1c,&local_20,&local_24,
         &local_28);
  __debug_log(4,DAT_00016574 /* set_module_limit2 */,DAT_00016578 /* callback.c */,DAT_0001657c,DAT_00016570 /* channel%d limit_t=%d limit_u=%d sch_time=%d sch_count=%d noalt_limit=%d nocnt_limit=%d scall_limit=%d short_time=%d */,
              *(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1,local_c,local_10,local_14,local_18,
              local_1c,local_20,local_24,local_28);
  smb_exp_init(*(undefined4 *)(param_1 + 0x10c),local_c,local_10,local_14,local_18);
  iVar1 = *(int *)(param_1 + 0x10c);
  *(undefined4 *)(iVar1 + 0x544) = local_28;
  *(undefined4 *)(iVar1 + 0x538) = local_20;
  *(undefined4 *)(iVar1 + 0x534) = local_1c;
  *(undefined4 *)(iVar1 + 0x53c) = local_24;
  return;
}


