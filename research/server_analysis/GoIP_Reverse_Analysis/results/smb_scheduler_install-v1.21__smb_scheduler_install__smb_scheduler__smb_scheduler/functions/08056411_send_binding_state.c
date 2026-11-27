/* FUNCTION send_binding_state @ 08056411 */

void send_binding_state(undefined4 *param_1)

{
  ssize_t sVar1;
  undefined4 local_94;
  undefined4 local_90;
  undefined2 local_8c;
  int *local_14;
  undefined4 local_10;
  
  memset(&local_94,0,0x80);
  local_94 = 0x43215678;
  local_90 = param_1[7];
  local_8c = 0x5a;
  local_10 = 0xc;
  local_14 = (int *)*param_1;
  if (param_1[0xc] == 1) {
    sVar1 = send(param_1[0xd],&local_94,0xc,0x40);
    if (sVar1 < 0) {
      logsyserr(0,"send_binding_state","svr.c",0xf9);
      cli_expiry(param_1);
    }
  }
  else {
    sVar1 = sendto(*local_14,&local_94,0xc,0x40,(sockaddr *)(param_1 + 0xe),param_1[0x12]);
    if (sVar1 < 0) {
      logsyserr(0,"send_binding_state","svr.c",0x100);
      local_14[0xe] = local_14[0xe] + -1;
      if (local_14[0xe] < 1) {
        reopen_sock(local_14);
      }
    }
    else {
      local_14[0xe] = 0x32;
    }
  }
  return;
}



