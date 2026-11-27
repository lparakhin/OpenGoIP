/* FUNCTION setsockport @ 08062bff */

undefined4 setsockport(short *param_1,undefined4 param_2)

{
  uint16_t uVar1;
  undefined4 local_10;
  
  if (*param_1 == 2) {
    uVar1 = htons((uint16_t)param_2);
    param_1[1] = uVar1;
    local_10 = param_2;
  }
  else {
    local_10 = 0xffffffff;
  }
  return local_10;
}



