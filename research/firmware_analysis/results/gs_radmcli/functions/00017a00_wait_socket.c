/* 00017a00 wait_socket */

uint wait_socket(int param_1,undefined4 param_2,int param_3)

{
  uint local_2c;
  pollfd local_24;
  int local_1c;
  undefined4 local_18;
  int local_14;
  
  local_24.events._0_1_ = (undefined1)param_2;
  local_24.events._1_1_ = (undefined1)((uint)param_2 >> 8);
  local_24.revents._0_1_ = 0;
  local_24.revents._1_1_ = 0;
  local_24.fd = param_1;
  local_1c = param_3;
  local_18 = param_2;
  local_14 = param_1;
  local_2c = poll(&local_24,1,param_3);
  if (0 < (int)local_2c) {
    local_2c = (uint)(byte)local_24.revents | (int)((uint)local_24.revents._1_1_ << 0x18) >> 0x10;
  }
  return local_2c;
}


