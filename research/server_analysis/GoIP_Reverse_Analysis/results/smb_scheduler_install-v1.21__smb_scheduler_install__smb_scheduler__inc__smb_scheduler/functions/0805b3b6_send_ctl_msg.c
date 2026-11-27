/* FUNCTION send_ctl_msg @ 0805b3b6 */

void send_ctl_msg(int *param_1,undefined2 param_2,undefined1 *param_3,int param_4,undefined4 param_5
                 )

{
  ssize_t sVar1;
  int iVar2;
  undefined1 *puVar3;
  size_t local_9c;
  undefined4 local_94;
  size_t local_90;
  undefined2 local_8c [2];
  undefined1 auStack_88 [116];
  int local_14;
  
  memset(&local_94,0,0x80);
  local_94 = 0x43215678;
  local_90 = param_1[10];
  local_9c = 0xc;
  if ((param_3 != (undefined1 *)0x0) && (param_4 != 0)) {
    puVar3 = auStack_88;
    for (iVar2 = param_4; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar3 = *param_3;
      param_3 = param_3 + 1;
      puVar3 = puVar3 + 1;
    }
    local_9c = param_4 + 0xc;
  }
  local_8c[0] = param_2;
  if (param_1[0x17] != 0) {
    if (param_1[0xe] == 1) {
      memmove(local_8c,&local_90,local_9c - 4);
      local_90 = local_9c + 4;
      *(undefined1 *)((int)local_8c + (local_9c - 4)) = 0;
      local_9c = local_9c + 4;
    }
    rc4_crypt(&local_94,local_9c,param_1[0x17]);
  }
  local_14 = *param_1;
  if (param_1[0xe] == 1) {
    sVar1 = send(param_1[0xf],&local_94,local_9c,0x40);
    if (sVar1 < 0) {
      logsyserr(0,"send_ctl_msg","svr.c",0x45e);
      if (param_1[7] != 0) {
        start_timer(param_1[7],0xffffffff);
      }
    }
    else {
      param_1[0x1e] = 0;
    }
  }
  else {
    sVar1 = sendto(param_1[0xf],&local_94,local_9c,0x40,(sockaddr *)(param_1 + 0x10),param_1[0x14]);
    if (sVar1 < 0) {
      logsyserr(0,"send_ctl_msg","svr.c",0x466);
      *(int *)(local_14 + 0x20) = *(int *)(local_14 + 0x20) + -1;
      if (*(int *)(local_14 + 0x20) < 1) {
        reopen_sock(local_14,param_1);
        return;
      }
    }
    else {
      *(undefined4 *)(local_14 + 0x20) = 0x32;
    }
    rsmsg_create(local_14,param_1,&local_94,local_9c,param_5);
  }
  return;
}



