/* FUNCTION handle_msg @ 08057ba5 */

void handle_msg(int *param_1,undefined4 *param_2,undefined4 param_3,char param_4,void *param_5,
               size_t param_6)

{
  int iVar1;
  ssize_t sVar2;
  int local_24;
  undefined4 *local_18;
  int *local_10;
  
  local_18 = (undefined4 *)0x0;
  local_10 = (int *)0x0;
  if ((param_2 == (undefined4 *)0x0) && (param_1 != (int *)0x0)) {
    local_10 = param_1;
    if (param_4 == '\x01') {
      local_24 = param_1[7];
    }
    else {
      local_24 = param_1[8];
    }
    local_18 = (undefined4 *)search_exist_id(local_24,param_3);
  }
  else if (param_2 != (undefined4 *)0x0) {
    local_18 = param_2;
    local_10 = (int *)*param_2;
  }
  if (((local_18 != (undefined4 *)0x0) && (local_18[0x15] != 0)) &&
     (iVar1 = md5cmp(local_18[0x13],param_5), iVar1 == 0)) {
    iVar1 = local_18[0x15];
    if (*(int *)(iVar1 + 0x30) == 1) {
      sVar2 = send(*(int *)(iVar1 + 0x34),param_5,param_6,0x40);
      if (sVar2 < 0) {
        logsyserr(0,"handle_msg","svr.c",0x28d);
        cli_expiry(iVar1);
      }
    }
    else {
      sVar2 = sendto(*local_10,param_5,param_6,0x40,(sockaddr *)(iVar1 + 0x38),
                     *(socklen_t *)(iVar1 + 0x48));
      if (sVar2 < 0) {
        logsyserr(0,"handle_msg","svr.c",0x294);
        dlog(0,"handle_msg","svr.c",0x295,"cli%d fail",param_2[7]);
        local_10[0xe] = local_10[0xe] + -1;
        if (local_10[0xe] < 1) {
          reopen_sock(local_10);
        }
      }
      else {
        local_10[0xe] = 0x32;
      }
    }
  }
  return;
}



