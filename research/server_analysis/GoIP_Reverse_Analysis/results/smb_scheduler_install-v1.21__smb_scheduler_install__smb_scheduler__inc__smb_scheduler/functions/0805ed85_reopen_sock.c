/* FUNCTION reopen_sock @ 0805ed85 */

undefined4 reopen_sock(uint *param_1,int param_2)

{
  int iVar1;
  code *local_34;
  uint local_30;
  undefined4 local_2c;
  code *local_28;
  int local_18;
  
  dlog(0,"reopen_sock","svr.c",0x729,"reopen sock!");
  if (*(int *)(param_2 + 0x5c) == 0) {
    local_34 = svr_callback;
  }
  else {
    local_34 = svr_callback_rc4;
  }
  unregister_sock(*(undefined4 *)(param_2 + 0x3c),param_1,local_34);
  close(*(int *)(param_2 + 0x3c));
  if (*(int *)(param_2 + 0x5c) == 0) {
    local_30 = *param_1;
  }
  else {
    local_30 = *param_1 + 200;
  }
  iVar1 = socket_init(local_30 & 0xffff);
  if (iVar1 < 0) {
    free(param_1);
    dlog(0,"reopen_sock","svr.c",0x72f,"listen sock failed!: %m");
    local_2c = 0xffffffff;
  }
  else {
    param_1[8] = 0x32;
    if (*(int *)(param_2 + 0x5c) == 0) {
      local_28 = svr_callback;
    }
    else {
      local_28 = svr_callback_rc4;
    }
    register_sock(iVar1,1,param_1,local_28);
    if (*(int *)(param_2 + 0x5c) == 0) {
      for (local_18 = datalist_first(param_1[1]); local_18 != 0; local_18 = datalist_next(local_18))
      {
        iVar1 = datalist_itdata(local_18);
        if ((iVar1 != 0) && (*(int *)(iVar1 + 0x5c) == 0)) {
          cli_expiry(iVar1);
        }
      }
      for (local_18 = datalist_first(param_1[2]); local_18 != 0; local_18 = datalist_next(local_18))
      {
        iVar1 = datalist_itdata(local_18);
        if ((iVar1 != 0) && (*(int *)(iVar1 + 0x5c) == 0)) {
          cli_expiry(iVar1);
        }
      }
    }
    else {
      for (local_18 = datalist_first(param_1[1]); local_18 != 0; local_18 = datalist_next(local_18))
      {
        iVar1 = datalist_itdata(local_18);
        if ((iVar1 != 0) && (*(int *)(iVar1 + 0x5c) != 0)) {
          cli_expiry(iVar1);
        }
      }
      for (local_18 = datalist_first(param_1[2]); local_18 != 0; local_18 = datalist_next(local_18))
      {
        iVar1 = datalist_itdata(local_18);
        if ((iVar1 != 0) && (*(int *)(iVar1 + 0x5c) != 0)) {
          cli_expiry(iVar1);
        }
      }
    }
    local_2c = 0;
  }
  return local_2c;
}



