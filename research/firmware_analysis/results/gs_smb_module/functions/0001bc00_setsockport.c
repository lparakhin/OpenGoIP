/* 0001bc00 setsockport */

undefined4 setsockport(short *param_1,undefined4 param_2)

{
  uint16_t uVar1;
  
  if (*param_1 != 2) {
    return 0xffffffff;
  }
  uVar1 = htons((uint16_t)param_2);
  *(char *)(param_1 + 1) = (char)uVar1;
  *(char *)((int)param_1 + 3) = (char)(uVar1 >> 8);
  return param_2;
}


