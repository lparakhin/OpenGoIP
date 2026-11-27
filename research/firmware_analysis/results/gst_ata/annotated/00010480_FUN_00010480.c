/* 00010480 FUN_00010480 */

void FUN_00010480(int param_1,char *param_2)

{
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  
  sscanf(param_2,DAT_00010590 /* "%d,%d,%d,%d,%d,%d,%d,%d" */,&local_c,&local_10,&local_14,&local_18,&local_1c,&local_20,&local_24,
         &local_28);
  FUN_000520dc(0,DAT_00010598 /* "set_module_limit2" */,DAT_0001059c /* "callback.c" */,DAT_000105a0,DAT_00010594 /* "channel%d limit_t=%d limit_u=%d sch_time=%d sch_count=%d noalt_limit=%d nocnt_limit=%d scall_limit=%d short_time=%d" */,
               *(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1,local_c,local_10,local_14,local_18,
               local_1c,local_20,local_24,local_28);
  FUN_000471a4(*(undefined4 *)(param_1 + 0x10c),local_c,local_10,local_14,local_18);
  *(undefined4 *)(*(int *)(param_1 + 0x10c) + 0x53c) = local_20;
  *(undefined4 *)(*(int *)(param_1 + 0x10c) + 0x538) = local_1c;
  *(undefined4 *)(*(int *)(param_1 + 0x10c) + 0x540) = local_24;
  *(undefined4 *)(*(int *)(param_1 + 0x10c) + 0x548) = local_28;
  return;
}


