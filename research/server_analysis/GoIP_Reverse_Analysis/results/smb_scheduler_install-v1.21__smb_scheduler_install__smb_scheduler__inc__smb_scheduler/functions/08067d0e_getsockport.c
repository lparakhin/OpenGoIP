/* FUNCTION getsockport @ 08067d0e */

uint getsockport(short *param_1)

{
  uint16_t uVar1;
  uint local_18;
  
  if (*param_1 == 2) {
    uVar1 = ntohs(param_1[1]);
    local_18 = (uint)uVar1;
  }
  else {
    local_18 = 0xffffffff;
  }
  return local_18;
}



