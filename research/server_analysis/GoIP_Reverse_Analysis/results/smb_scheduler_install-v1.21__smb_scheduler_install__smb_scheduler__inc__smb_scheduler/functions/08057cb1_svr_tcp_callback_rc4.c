/* FUNCTION svr_tcp_callback_rc4 @ 08057cb1 */

void svr_tcp_callback_rc4(int param_1,uint param_2,int param_3)

{
  ssize_t sVar1;
  undefined1 *puVar2;
  int *piVar3;
  undefined4 local_820;
  int local_81c;
  int local_818;
  undefined1 local_814 [1016];
  undefined1 local_41c [1024];
  ssize_t local_1c;
  int local_18;
  int local_14;
  int local_10;
  
  if ((param_2 & 1) != 0) {
    local_18 = 0;
    local_14 = 0x43215678;
    local_10 = 0;
    memset(local_41c,0,0x400);
    local_1c = recv(param_3,local_41c,0x400,0);
    if (local_1c < 1) {
      logsyserr(0,"svr_tcp_callback_rc4","svr.c",0x107);
      machine_release(param_1,param_3);
      unregister_sock(param_3,param_1,svr_tcp_callback_rc4);
      close(param_3);
    }
    else {
      for (; 0 < local_1c; local_1c = local_1c - local_18) {
        puVar2 = local_41c + local_10;
        piVar3 = &local_81c;
        for (sVar1 = local_1c; sVar1 != 0; sVar1 = sVar1 + -1) {
          *(undefined1 *)piVar3 = *puVar2;
          puVar2 = puVar2 + 1;
          piVar3 = (int *)((int)piVar3 + 1);
        }
        rc4_crypt(&local_81c,local_1c,*(undefined4 *)(param_1 + 0x28));
        local_14 = local_81c;
        if (local_81c != 0x43215678) {
          return;
        }
        local_18 = local_818;
        if (local_1c < local_818) {
          return;
        }
        memmove(&local_818,local_814,local_818 - 8);
        local_814[local_18 + -0xc] = 0;
        local_820 = 1;
        handle_net_msg(param_1,&local_81c,local_18 + -4,0,0,1,param_3);
        local_10 = local_10 + local_18;
      }
    }
  }
  return;
}



