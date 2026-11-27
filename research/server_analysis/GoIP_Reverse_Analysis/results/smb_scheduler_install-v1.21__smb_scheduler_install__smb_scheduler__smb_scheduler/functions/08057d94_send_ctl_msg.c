/* FUNCTION send_ctl_msg @ 08057d94 */

void send_ctl_msg(undefined4 *param_1,undefined2 param_2,undefined1 *param_3,int param_4,
                 undefined4 param_5)

{
  ssize_t sVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined4 local_98;
  undefined4 local_94;
  undefined2 local_90;
  undefined1 auStack_8c [116];
  int *local_18;
  size_t local_14;
  
  memset(&local_98,0,0x80);
  local_98 = 0x43215678;
  local_94 = param_1[7];
  local_14 = 10;
  if ((param_3 != (undefined1 *)0x0) && (param_4 != 0)) {
    puVar3 = auStack_8c;
    for (iVar2 = param_4; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar3 = *param_3;
      param_3 = param_3 + 1;
      puVar3 = puVar3 + 1;
    }
    local_14 = param_4 + 0xc;
  }
  local_18 = (int *)*param_1;
  local_90 = param_2;
  if (param_1[0xc] == 1) {
    sVar1 = send(param_1[0xd],&local_98,local_14,0x40);
    if (sVar1 < 0) {
      logsyserr(0,"send_ctl_msg","svr.c",0x2b5);
      cli_expiry(param_1);
    }
  }
  else {
    sVar1 = sendto(*local_18,&local_98,local_14,0x40,(sockaddr *)(param_1 + 0xe),param_1[0x12]);
    if (sVar1 < 0) {
      logsyserr(0,"send_ctl_msg","svr.c",700);
      local_18[0xe] = local_18[0xe] + -1;
      if (local_18[0xe] < 1) {
        reopen_sock(local_18);
      }
    }
    else {
      local_18[0xe] = 0x32;
    }
    rsmsg_create(local_18,param_1,&local_98,local_14,param_5);
  }
  return;
}



