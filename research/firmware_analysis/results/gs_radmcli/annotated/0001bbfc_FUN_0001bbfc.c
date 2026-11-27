/* 0001bbfc FUN_0001bbfc */

ssize_t FUN_0001bbfc(void *param_1,size_t param_2)

{
  ssize_t local_94;
  socklen_t local_90;
  sockaddr asStack_8c [7];
  ssize_t local_1c;
  size_t local_18;
  void *local_14;
  
  local_90 = 0x70;
  if (*DAT_0001bcb4 < 0) {
    local_94 = -1;
  }
  else {
    local_18 = param_2;
    local_14 = param_1;
    memset(param_1,0,param_2);
    local_94 = recvfrom(*DAT_0001bcb4,local_14,local_18,0x100,asStack_8c,&local_90);
    if (local_94 < 0) {
      local_1c = local_94;
      close(*DAT_0001bcb4);
      *DAT_0001bcb4 = -1;
      local_94 = 0;
    }
  }
  return local_94;
}


