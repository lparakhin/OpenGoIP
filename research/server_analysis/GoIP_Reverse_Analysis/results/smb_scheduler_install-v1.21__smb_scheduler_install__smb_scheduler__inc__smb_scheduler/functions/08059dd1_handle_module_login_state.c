/* FUNCTION handle_module_login_state @ 08059dd1 */

void handle_module_login_state(int param_1,byte param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 local_40;
  undefined *local_38;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  iVar1 = search_exist_id(*(undefined4 *)(param_1 + 8),param_3);
  if (iVar1 != 0) {
    iVar2 = md5cmp(*(undefined4 *)(iVar1 + 0x54),param_4);
    if (iVar2 == 0) {
      if (param_2 == 0x1f) {
        local_40 = 0x1f;
      }
      else {
        local_40 = 0x1e;
      }
      send_dev_state(*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(iVar1 + 0x28),
                     *(undefined1 *)(iVar1 + 0x32),local_40);
      if (param_2 == 0x1e) {
        send_dev_state(*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(iVar1 + 0x28),
                       *(undefined1 *)(iVar1 + 0x32),0x14);
      }
      *(uint *)(iVar1 + 0x74) = (uint)param_2;
      start_timer(*(undefined4 *)(iVar1 + 4),0xffffffff);
      if ((param_2 == 0x1f) && (*(int *)(iVar1 + 0x60) != 0)) {
        iVar2 = *(int *)(iVar1 + 0x60);
        local_1c = 0xffffffff;
        local_18 = 0xffffffff;
        local_14 = 0xffffffff;
        send_sys_state(*(undefined4 *)(param_1 + 0x14),*(undefined2 *)(iVar1 + 0x2c),
                       *(undefined4 *)(iVar2 + 0x28),*(undefined4 *)(iVar1 + 0x28),"channel bind");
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
      if ((local_scheduler != 0) && (*(int *)(iVar1 + 0x60) != 0)) {
        if (param_2 == 0x1f) {
          local_38 = &DAT_0806a900;
        }
        else {
          local_38 = &DAT_0806a902;
        }
        set_module_state(*(undefined4 *)(*(int *)(iVar1 + 0x60) + 0x28),local_38);
      }
    }
  }
  return;
}



