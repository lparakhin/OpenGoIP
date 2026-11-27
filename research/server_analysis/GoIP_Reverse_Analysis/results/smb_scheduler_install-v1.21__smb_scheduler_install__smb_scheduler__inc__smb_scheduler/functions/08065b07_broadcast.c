/* FUNCTION broadcast @ 08065b07 */

ssize_t broadcast(int param_1,void *param_2,size_t param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  socklen_t __addr_len;
  ssize_t local_18;
  undefined4 local_14;
  ssize_t local_10;
  int local_c;
  int local_8;
  
  local_10 = -1;
  local_14 = 1;
  iVar1 = setsockopt(param_1,1,6,&local_14,4);
  if (iVar1 < 0) {
    logsyserr(0,"broadcast","net.c",0x208);
    local_18 = -1;
  }
  else {
    local_c = get_ifi_info(param_1,4);
    if (local_c == 0) {
      logfail(0,"broadcast","net.c",0x20d);
      local_18 = -1;
    }
    else {
      local_8 = local_c;
      while (local_8 != 0) {
        if (*(int *)(local_8 + 0x24) == 0) {
          local_8 = *(int *)(local_8 + 0x2c);
        }
        else {
          setsockport(*(undefined4 *)(local_8 + 0x24),param_5);
          __addr_len = socklen(*(undefined4 *)(local_8 + 0x24));
          local_10 = sendto(param_1,param_2,param_3,param_4,*(sockaddr **)(local_8 + 0x24),
                            __addr_len);
          if (local_10 < 0) {
            logsyserr(0,"broadcast","net.c",0x219);
            break;
          }
          local_8 = *(int *)(local_8 + 0x2c);
        }
      }
      free_ifi_info(local_c);
      local_18 = local_10;
    }
  }
  return local_18;
}



