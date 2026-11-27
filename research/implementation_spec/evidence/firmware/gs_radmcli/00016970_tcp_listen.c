/* 00016970 tcp_listen */

int tcp_listen(undefined4 param_1,short *param_2,undefined4 param_3)

{
  int iVar1;
  int local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  short *local_18;
  int local_14;
  
  local_1c = param_3;
  local_18 = param_2;
  local_14 = param_1;
  local_14 = tcp_bind(param_1,param_2,param_3);
  if (local_14 < 0) {
    local_28 = -1;
  }
  else {
    iVar1 = is_valid_addr(local_18,local_1c);
    if (iVar1 == 0) {
      local_28 = -1;
    }
    else if (*local_18 == 2) {
      local_24 = 1;
      local_20 = 5;
      iVar1 = setsockopt(local_14,1,0xd,&local_24,8);
      if (iVar1 < 0) {
        logsyserr(0,DAT_00016ac0 /* tcp_listen */,DAT_00016ac4 /* net.c */,0x9e);
        local_28 = -1;
      }
      else {
        iVar1 = listen(local_14,8);
        if (iVar1 < 0) {
          logsyserr(0,DAT_00016ac0 /* tcp_listen */,DAT_00016ac4 /* net.c */,0xa3);
          local_28 = -1;
        }
        else {
          local_28 = local_14;
        }
      }
    }
    else {
      local_28 = -1;
    }
  }
  return local_28;
}


