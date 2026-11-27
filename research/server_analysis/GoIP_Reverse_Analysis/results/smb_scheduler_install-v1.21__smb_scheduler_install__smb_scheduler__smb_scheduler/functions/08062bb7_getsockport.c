/* FUNCTION getsockport @ 08062bb7 */

uint getsockport(short *param_1)

{
  uint16_t uVar1;
  uint local_10;
  
  if (*param_1 == 2) {
    uVar1 = ntohs(param_1[1]);
    local_10 = (uint)uVar1;
  }
  else {
    local_10 = 0xffffffff;
  }
  return local_10;
}



