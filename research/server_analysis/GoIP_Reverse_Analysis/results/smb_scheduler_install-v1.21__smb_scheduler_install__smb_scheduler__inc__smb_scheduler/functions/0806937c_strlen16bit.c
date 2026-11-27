/* FUNCTION strlen16bit @ 0806937c */

int strlen16bit(short *param_1)

{
  short sVar1;
  int local_8;
  
  local_8 = 0;
  while (sVar1 = *param_1, param_1 = param_1 + 1, sVar1 != 0) {
    local_8 = local_8 + 1;
  }
  return local_8;
}



