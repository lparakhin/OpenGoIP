/* FUNCTION group_schedule_update @ 0804ccbe */

void group_schedule_update
               (undefined4 param_1,char param_2,ushort param_3,undefined4 param_4,undefined4 param_5
               ,undefined4 param_6)

{
  dlog(0,"group_schedule_update","group.c",0x14d,
       "group scheduler update: gid=%d sch_type=%d work_int=%d sleep_int=%d %s",param_2,param_3,
       param_4,param_5,param_6);
  if (param_2 != '\0') {
    create_group(param_1,param_3 & 0xff,param_2,param_4,param_5,param_6);
  }
  return;
}



