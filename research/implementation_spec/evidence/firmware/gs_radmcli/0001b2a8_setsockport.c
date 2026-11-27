/* 0001b2a8 setsockport */

undefined4 setsockport(short *param_1,undefined4 param_2)

{
  uint16_t uVar1;
  undefined4 local_24;
  
  if (*param_1 == 2) {
    uVar1 = htons((uint16_t)param_2);
    *(char *)(param_1 + 1) = (char)uVar1;
    *(char *)((int)param_1 + 3) = (char)(uVar1 >> 8);
    local_24 = param_2;
  }
  else {
    local_24 = 0xffffffff;
  }
  return local_24;
}


