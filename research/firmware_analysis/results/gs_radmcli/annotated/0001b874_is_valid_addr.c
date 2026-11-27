/* 0001b874 is_valid_addr */

undefined4 is_valid_addr(short *param_1,uint param_2)

{
  undefined4 local_1c;
  
  if (*param_1 == 2) {
    if ((param_2 == 0) || (0xf < param_2)) {
      local_1c = 1;
    }
    else {
      logfail(0,DAT_0001b8fc /* is_valid_addr */,DAT_0001b900 /* sockaddr.c */,0xb4);
      local_1c = 0;
    }
  }
  else {
    local_1c = 0;
  }
  return local_1c;
}


