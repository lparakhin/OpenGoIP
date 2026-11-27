/* FUNCTION report_manager_state @ 0804fdf6 */

void report_manager_state(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 local_20;
  undefined4 local_1c;
  int local_14;
  
  iVar1 = *param_1;
  for (local_14 = datalist_first(*(undefined4 *)(iVar1 + 0x20)); local_14 != 0;
      local_14 = datalist_next(local_14)) {
    iVar2 = datalist_itdata(local_14);
    if (*(char *)(iVar2 + 0x27) == '\x15') {
      local_20 = 0x15;
    }
    else {
      local_20 = 0x14;
    }
    send_dev_state(*(undefined4 *)(iVar1 + 0x2c),*(undefined4 *)(iVar2 + 0x1c),
                   *(undefined1 *)(iVar2 + 0x26),local_20);
    if (*(int *)(iVar2 + 0x54) != 0) {
      send_binding_info(*(undefined4 *)(iVar1 + 0x2c),*(undefined2 *)(iVar2 + 0x20),
                        *(undefined4 *)(*(int *)(iVar2 + 0x54) + 0x1c),*(undefined4 *)(iVar2 + 0x1c)
                       );
    }
    if (*(int *)(iVar2 + 0x68) == 0x1f) {
      local_1c = 0x1f;
    }
    else {
      local_1c = 0x1e;
    }
    send_dev_state(*(undefined4 *)(iVar1 + 0x2c),*(undefined4 *)(iVar2 + 0x1c),
                   *(undefined1 *)(iVar2 + 0x26),local_1c);
  }
  for (local_14 = datalist_first(*(undefined4 *)(iVar1 + 0x1c)); local_14 != 0;
      local_14 = datalist_next(local_14)) {
    iVar2 = datalist_itdata(local_14);
    send_dev_state(*(undefined4 *)(iVar1 + 0x2c),*(undefined4 *)(iVar2 + 0x1c),
                   *(undefined1 *)(iVar2 + 0x26),0xb);
  }
  return;
}



