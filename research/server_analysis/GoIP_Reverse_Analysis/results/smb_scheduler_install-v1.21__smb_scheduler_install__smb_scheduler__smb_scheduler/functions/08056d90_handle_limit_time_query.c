/* FUNCTION handle_limit_time_query @ 08056d90 */

void handle_limit_time_query(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int local_24;
  undefined4 local_18;
  undefined4 local_14;
  
  local_24 = 0;
  local_18 = 0xffffffff;
  local_14 = 0xffffffff;
  if ((param_2 == 0) && (param_1 != 0)) {
    local_24 = search_exist_id(*(undefined4 *)(param_1 + 0x20),param_3);
  }
  else if (param_2 != 0) {
    local_24 = param_2;
  }
  if (local_24 != 0) {
    iVar1 = md5cmp(*(undefined4 *)(local_24 + 0x4c),param_4);
    if ((iVar1 == 0) && (*(int *)(local_24 + 0x54) != 0)) {
      iVar1 = *(int *)(local_24 + 0x54);
      if (*(int *)(iVar1 + 0x84) != 0) {
        local_18 = *(undefined4 *)(*(int *)(iVar1 + 0x84) + 0x1c);
        local_14 = *(undefined4 *)(*(int *)(iVar1 + 0x84) + 0x20);
      }
      send_limit_time(local_24,0x2d,*(undefined4 *)(iVar1 + 0x6c),*(undefined4 *)(iVar1 + 0x70),
                      local_18,local_14,(int)*(char *)(iVar1 + 0x74),(int)*(char *)(iVar1 + 0x75),
                      (int)*(char *)(iVar1 + 0x76),(int)*(char *)(iVar1 + 0x77),1);
    }
  }
  return;
}



