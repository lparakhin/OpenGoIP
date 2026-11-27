/* 0001bbbc getsockport */

uint getsockport(short *param_1)

{
  uint16_t uVar1;
  
  if (*param_1 != 2) {
    return 0xffffffff;
  }
  uVar1 = ntohs(param_1[1]);
  return (uint)uVar1;
}


