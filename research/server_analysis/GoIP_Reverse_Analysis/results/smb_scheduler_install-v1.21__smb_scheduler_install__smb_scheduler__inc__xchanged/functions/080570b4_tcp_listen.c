/* FUNCTION tcp_listen @ 080570b4 */

int tcp_listen(undefined4 param_1,short *param_2,undefined4 param_3)

{
  int iVar1;
  int local_18;
  undefined4 local_c;
  undefined4 local_8;
  
  local_18 = tcp_bind(param_1,param_2,param_3);
  if (local_18 < 0) {
    local_18 = -1;
  }
  else {
    iVar1 = is_valid_addr(param_2,param_3);
    if (iVar1 == 0) {
      local_18 = -1;
    }
    else if (*param_2 == 2) {
      local_c = 1;
      local_8 = 5;
      iVar1 = setsockopt(local_18,1,0xd,&local_c,8);
      if (iVar1 < 0) {
        logsyserr(0,"tcp_listen","net.c",0x9e);
        local_18 = -1;
      }
      else {
        iVar1 = listen(local_18,8);
        if (iVar1 < 0) {
          logsyserr(0,"tcp_listen","net.c",0xa3);
          local_18 = -1;
        }
      }
    }
    else {
      local_18 = -1;
    }
  }
  return local_18;
}



