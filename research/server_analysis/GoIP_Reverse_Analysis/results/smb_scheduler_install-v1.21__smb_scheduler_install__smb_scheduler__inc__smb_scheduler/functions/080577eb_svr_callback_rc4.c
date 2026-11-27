/* FUNCTION svr_callback_rc4 @ 080577eb */

void svr_callback_rc4(int param_1,uint param_2,int param_3)

{
  bool bVar1;
  int *piVar2;
  undefined1 local_420 [1024];
  sockaddr local_20;
  socklen_t local_10;
  int local_c;
  ssize_t local_8;
  
  if ((param_2 & 1) != 0) {
    local_c = 0;
    memset(local_420,0,0x400);
    local_20.sa_family = 0;
    local_20.sa_data[0] = '\0';
    local_20.sa_data[1] = '\0';
    local_20.sa_data[2] = '\0';
    local_20.sa_data[3] = '\0';
    local_20.sa_data[4] = '\0';
    local_20.sa_data[5] = '\0';
    local_20.sa_data[6] = '\0';
    local_20.sa_data[7] = '\0';
    local_20.sa_data[8] = '\0';
    local_20.sa_data[9] = '\0';
    local_20.sa_data[10] = '\0';
    local_20.sa_data[0xb] = '\0';
    local_20.sa_data[0xc] = '\0';
    local_20.sa_data[0xd] = '\0';
    local_10 = 0x10;
    do {
      local_8 = recvfrom(param_3,local_420,0x400,0,&local_20,&local_10);
      if (-1 < local_8) {
        if (*(int *)(param_1 + 0x28) != 0) {
          rc4_crypt(local_420,local_8,*(undefined4 *)(param_1 + 0x28));
        }
        handle_net_msg(param_1,local_420,local_8,&local_20,local_10,0,param_3,1);
        return;
      }
      piVar2 = __errno_location();
    } while ((*piVar2 == 0xb) && (bVar1 = local_c < 5, local_c = local_c + 1, bVar1));
    logsyserr(0,"svr_callback_rc4","svr.c",0xc3);
  }
  return;
}



