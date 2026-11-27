/* FUNCTION manager_callback @ 0804ecd4 */

void manager_callback(undefined4 param_1,uint param_2,int param_3)

{
  bool bVar1;
  int *piVar2;
  undefined1 local_820 [2048];
  sockaddr local_20;
  socklen_t local_10;
  int local_c;
  ssize_t local_8;
  
  if ((param_2 & 1) != 0) {
    local_c = 0;
    memset(local_820,0,0x800);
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
      local_8 = recvfrom(param_3,local_820,0x800,0,&local_20,&local_10);
      if (-1 < local_8) {
        handle_manager_msg(param_1,local_820,local_8);
        return;
      }
      piVar2 = __errno_location();
    } while ((*piVar2 == 0xb) && (bVar1 = local_c < 5, local_c = local_c + 1, bVar1));
    logsyserr(0,"manager_callback","manager.c",0x34);
  }
  return;
}



