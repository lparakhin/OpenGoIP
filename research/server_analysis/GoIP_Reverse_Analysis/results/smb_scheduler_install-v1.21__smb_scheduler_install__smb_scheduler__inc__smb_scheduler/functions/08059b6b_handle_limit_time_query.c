/* FUNCTION handle_limit_time_query @ 08059b6b */

void handle_limit_time_query(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  local_1c = 0xffffffff;
  local_18 = 0xffffffff;
  local_14 = 0xffffffff;
  iVar1 = search_exist_id(*(undefined4 *)(param_1 + 8),param_2);
  if (iVar1 != 0) {
    iVar2 = md5cmp(*(undefined4 *)(iVar1 + 0x54),param_3);
    if ((iVar2 == 0) && (*(int *)(iVar1 + 0x60) != 0)) {
      iVar2 = *(int *)(iVar1 + 0x60);
      if (*(int *)(iVar2 + 0x98) != 0) {
        local_1c = *(undefined4 *)(*(int *)(iVar2 + 0x98) + 0x1c);
        local_18 = *(undefined4 *)(*(int *)(iVar2 + 0x98) + 0x20);
        local_14 = *(undefined4 *)(*(int *)(iVar2 + 0x98) + 0x28);
      }
      send_limit_time(iVar1,0x2d,*(undefined4 *)(iVar2 + 0x7c),*(undefined4 *)(iVar2 + 0x80),
                      local_1c,local_18,(int)*(char *)(iVar2 + 0x88),(int)*(char *)(iVar2 + 0x89),
                      (int)*(char *)(iVar2 + 0x8a),(int)*(char *)(iVar2 + 0x8b),1);
      send_limit_sms(iVar1,0x2e,*(undefined4 *)(iVar2 + 0x84),local_14,1);
    }
  }
  return;
}



