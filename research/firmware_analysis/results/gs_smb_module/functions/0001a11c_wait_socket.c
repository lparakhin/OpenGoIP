/* 0001a11c wait_socket */

uint wait_socket(int param_1,uint param_2,int param_3)

{
  uint uVar1;
  pollfd local_18;
  
  local_18._4_4_ = param_2 & 0xffff;
  local_18.fd = param_1;
  uVar1 = poll(&local_18,1,param_3);
  if (0 < (int)uVar1) {
    uVar1 = (uint)local_18._4_4_ >> 0x10 & 0xff | (int)(local_18._4_4_ & 0xff000000) >> 0x10;
  }
  return uVar1;
}


