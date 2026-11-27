/* 00016580 set_sms_limit */

void set_sms_limit(int param_1,char *param_2)

{
  undefined4 local_10;
  undefined4 local_c;
  
  sscanf(param_2,DAT_000165f4 /* %d,%d */,&local_c,&local_10);
  __debug_log(4,DAT_00016600 /* set_sms_limit */,DAT_00016604 /* callback.c */,DAT_000165fc,DAT_000165f8 /* channel%d sms_limit=%d sch_sms_limit=%d */,*(int *)(param_1 + 0x2ac) + 1,
              local_c,local_10);
  *(undefined4 *)(param_1 + 0x854) = local_10;
  *(undefined4 *)(param_1 + 0x850) = local_c;
  return;
}


