/* 0001cd40 strlen16bit */

int strlen16bit(short *param_1)

{
  short sVar1;
  int local_18;
  short *local_14;
  
  local_18 = 0;
  local_14 = param_1;
  while (sVar1 = *local_14, local_14 = local_14 + 1, sVar1 != 0) {
    local_18 = local_18 + 1;
  }
  return local_18;
}


