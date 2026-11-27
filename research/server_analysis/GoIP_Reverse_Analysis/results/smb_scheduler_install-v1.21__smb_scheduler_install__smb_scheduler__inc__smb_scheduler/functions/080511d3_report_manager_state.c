/* FUNCTION report_manager_state @ 080511d3 */

void report_manager_state(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 local_20;
  undefined4 local_1c;
  int local_14;
  
  iVar1 = *param_1;
  for (local_14 = datalist_first(*(undefined4 *)(iVar1 + 8)); local_14 != 0;
      local_14 = datalist_next(local_14)) {
    iVar2 = datalist_itdata(local_14);
    if (*(char *)(iVar2 + 0x33) == '\x15') {
      local_20 = 0x15;
    }
    else {
      local_20 = 0x14;
    }
    send_dev_state(*(undefined4 *)(iVar1 + 0x14),*(undefined4 *)(iVar2 + 0x28),
                   *(undefined1 *)(iVar2 + 0x32),local_20);
    if (*(int *)(iVar2 + 0x60) != 0) {
      send_binding_info(*(undefined4 *)(iVar1 + 0x14),*(undefined2 *)(iVar2 + 0x2c),
                        *(undefined4 *)(*(int *)(iVar2 + 0x60) + 0x28),*(undefined4 *)(iVar2 + 0x28)
                       );
    }
    if (*(int *)(iVar2 + 0x74) == 0x1f) {
      local_1c = 0x1f;
    }
    else {
      local_1c = 0x1e;
    }
    send_dev_state(*(undefined4 *)(iVar1 + 0x14),*(undefined4 *)(iVar2 + 0x28),
                   *(undefined1 *)(iVar2 + 0x32),local_1c);
  }
  for (local_14 = datalist_first(*(undefined4 *)(iVar1 + 4)); local_14 != 0;
      local_14 = datalist_next(local_14)) {
    iVar2 = datalist_itdata(local_14);
    send_dev_state(*(undefined4 *)(iVar1 + 0x14),*(undefined4 *)(iVar2 + 0x28),
                   *(undefined1 *)(iVar2 + 0x32),0xb);
  }
  return;
}



