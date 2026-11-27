/* FUNCTION group_schedule_parser @ 0804c8a7 */

void group_schedule_parser(undefined4 param_1,char *param_2)

{
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  char *local_10;
  
  if (param_2 != (char *)0x0) {
    group_sch_destroy(param_1);
    local_10 = strchr(param_2,0x3b);
    while (local_10 != (char *)0x0) {
      sscanf(param_2,"%d)%d:%d-%d:%d",&local_14,&local_18,&local_1c,&local_20,&local_24);
      group_sch_add(param_1,local_14,local_18,local_1c,local_20,local_24);
      param_2 = local_10 + 1;
      local_10 = strchr(param_2,0x3b);
    }
  }
  return;
}



