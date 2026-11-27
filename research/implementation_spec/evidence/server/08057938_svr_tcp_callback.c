/* FUNCTION svr_tcp_callback @ 08057938 */

void svr_tcp_callback(undefined4 param_1,uint param_2,int param_3)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  char local_834 [1024];
  char local_434 [1024];
  undefined4 local_34;
  undefined4 local_2d;
  undefined1 local_29;
  ssize_t local_28;
  int local_24;
  int local_20;
  int local_1c;
  char *local_18;
  char *local_14;
  ushort local_e;
  
  if ((param_2 & 1) != 0) {
    local_24 = 0;
    local_20 = 0;
    local_2d = 0;
    local_29 = 0;
    local_18 = local_434;
    local_34 = 0x43215678;
    memset(local_434,0,0x400);
    local_28 = recv(param_3,local_434,0x400,0);
    if (local_28 < 1) {
      logsyserr(0,"svr_tcp_callback","svr.c",0xd6);
      machine_release(param_1,param_3);
      unregister_sock(param_3,param_1,svr_tcp_callback);
      close(param_3);
    }
    else {
      local_2d = local_34;
      while (10 < local_28) {
        local_14 = local_18 + 10;
        local_20 = 0;
        local_1c = 0;
        while( true ) {
          if (local_28 <= local_1c) goto LAB_08057c55;
          iVar1 = strncmp(local_14,(char *)&local_2d,4);
          if ((iVar1 == 0) &&
             ((((((((local_e = (ushort)(byte)local_14[8], local_e == 0 || (local_e == 1)) ||
                   (local_e == 0x65)) ||
                  (((local_e == 3 || (local_e == 10)) ||
                   ((local_e == 0xb || ((local_e == 0x14 || (local_e == 0x15)))))))) ||
                 (local_e == 0x1e)) ||
                ((((((local_e == 0x1f || (local_e == 0x28)) || (local_e == 0x29)) ||
                   ((local_e == 0x2a || (local_e == 0x2b)))) || (local_e == 0x2d)) ||
                 (((local_e == 0x3c || (local_e == 0x3d)) ||
                  (((local_e == 0x46 ||
                    (((local_e == 0x47 || (local_e == 0x48)) || (local_e == 0x49)))) ||
                   (((local_e == 0x4a || (local_e == 0x50)) || (local_e == 0x5a)))))))))) ||
               (((local_e == 100 || (local_e == 200)) ||
                ((local_e == 0xc9 || (((local_e == 0x5d || (local_e == 0xca)) || (local_e == 0x4b)))
                 ))))) || ((local_e == 0x4c || (local_e == 0x4d)))))) break;
          local_1c = local_1c + 1;
          local_14 = local_14 + 1;
        }
        memset(local_834,0,0x400);
        iVar1 = (int)local_14 - (int)local_18;
        pcVar2 = local_18;
        pcVar3 = local_834;
        local_24 = iVar1;
        for (; iVar1 != 0; iVar1 = iVar1 + -1) {
          *pcVar3 = *pcVar2;
          pcVar2 = pcVar2 + 1;
          pcVar3 = pcVar3 + 1;
        }
        local_20 = 1;
        handle_net_msg(param_1,local_834,local_24,0,0,1,param_3,0);
        local_18 = local_14;
        local_28 = local_28 - local_24;
LAB_08057c55:
        if (local_20 == 0) {
          handle_net_msg(param_1,local_18,local_28,0,0,1,param_3,0);
          return;
        }
      }
    }
  }
  return;
}



