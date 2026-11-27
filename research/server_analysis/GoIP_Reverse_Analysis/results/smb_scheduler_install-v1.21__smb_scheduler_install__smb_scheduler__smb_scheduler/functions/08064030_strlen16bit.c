/* FUNCTION strlen16bit @ 08064030 */

int strlen16bit(short *param_1)

{
  int local_8;
  
  local_8 = 0;
  while (*param_1 != 0) {
    local_8 = local_8 + 1;
    param_1 = param_1 + 1;
  }
  return local_8;
}



