/* 0001b224 getsockport */

uint getsockport(short *param_1)

{
  uint16_t uVar1;
  uint local_20;
  
  if (*param_1 == 2) {
    uVar1 = ntohs(param_1[1]);
    local_20 = (uint)uVar1;
  }
  else {
    local_20 = 0xffffffff;
  }
  return local_20;
}


