/* FUNCTION dev_reset_call_limit @ 08049e61 */

undefined4 dev_reset_call_limit(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int local_54;
  int local_50;
  int local_38;
  int local_34;
  int local_24;
  
  for (local_24 = datalist_first(*(undefined4 *)(param_1 + 0x1c)); local_24 != 0;
      local_24 = datalist_next(local_24)) {
    iVar1 = datalist_itdata(local_24);
    if (*(int *)(iVar1 + 0x1c) == param_2) {
      get_dev(param_1,param_2,1);
      if (*(int *)(iVar1 + 0x84) != 0) {
        dlog(0,"dev_reset_call_limit","dev.c",0xcb,"cli%d reset time limit and count limit",
             *(undefined4 *)(iVar1 + 0x1c));
        *(undefined4 *)(*(int *)(iVar1 + 0x84) + 0x1c) =
             *(undefined4 *)(*(int *)(iVar1 + 0x84) + 0x14);
        *(undefined4 *)(*(int *)(iVar1 + 0x84) + 0x20) =
             *(undefined4 *)(*(int *)(iVar1 + 0x84) + 0x18);
        if (*(int *)(iVar1 + 0x54) != 0) {
          send_limit_time(*(undefined4 *)(iVar1 + 0x54),0x2d,*(undefined4 *)(iVar1 + 0x6c),
                          *(undefined4 *)(iVar1 + 0x70),
                          *(undefined4 *)(*(int *)(iVar1 + 0x84) + 0x1c),
                          *(undefined4 *)(*(int *)(iVar1 + 0x84) + 0x20),
                          (int)*(char *)(iVar1 + 0x74),(int)*(char *)(iVar1 + 0x75),
                          (int)*(char *)(iVar1 + 0x76),(int)*(char *)(iVar1 + 0x77),1);
        }
        if (*(int *)(*(int *)(iVar1 + 0x84) + 0x1c) == -1) {
          local_54 = -1;
        }
        else {
          local_54 = *(int *)(*(int *)(iVar1 + 0x84) + 0x1c) / 0x3c;
        }
        if (*(int *)(iVar1 + 0x6c) == -1) {
          local_50 = -1;
        }
        else {
          local_50 = *(int *)(iVar1 + 0x6c) / 0x3c;
        }
        send_dev_called_time
                  (*(undefined4 *)(param_1 + 0x2c),*(undefined4 *)(iVar1 + 0x1c),local_50,local_54,
                   *(undefined4 *)(*(int *)(iVar1 + 0x84) + 0x20),(int)*(char *)(iVar1 + 0x74),
                   (int)*(char *)(iVar1 + 0x75),(int)*(char *)(iVar1 + 0x76));
        sim_sch_set(iVar1,1);
      }
      return 0;
    }
  }
  local_24 = datalist_first(*(undefined4 *)(param_1 + 0x24));
  while( true ) {
    if (local_24 == 0) {
      return 0xffffffff;
    }
    iVar1 = datalist_itdata(local_24);
    if (*(int *)(iVar1 + 4) == param_2) break;
    local_24 = datalist_next(local_24);
  }
  iVar2 = get_sim_current_sch(iVar1);
  if (iVar2 != 0) {
    dlog(0,"dev_reset_call_limit","dev.c",0xde,"dev%d reset time limit and count limit",
         *(undefined4 *)(iVar1 + 4));
    *(undefined4 *)(iVar2 + 0x1c) = *(undefined4 *)(iVar2 + 0x14);
    *(undefined4 *)(iVar2 + 0x20) = *(undefined4 *)(iVar2 + 0x18);
    if (*(int *)(iVar2 + 0x1c) == -1) {
      local_38 = -1;
    }
    else {
      local_38 = *(int *)(iVar2 + 0x1c) / 0x3c;
    }
    if (*(int *)(iVar1 + 0x20) == -1) {
      local_34 = -1;
    }
    else {
      local_34 = *(int *)(iVar1 + 0x20) / 0x3c;
    }
    send_dev_called_time
              (*(undefined4 *)(param_1 + 0x2c),*(undefined4 *)(iVar1 + 4),local_34,local_38,
               *(undefined4 *)(iVar2 + 0x20),(int)*(char *)(iVar1 + 0x18),
               (int)*(char *)(iVar1 + 0x19),(int)*(char *)(iVar1 + 0x1a));
  }
  return 0;
}



