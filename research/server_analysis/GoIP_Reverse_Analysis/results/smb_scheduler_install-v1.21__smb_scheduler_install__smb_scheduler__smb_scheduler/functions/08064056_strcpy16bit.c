/* FUNCTION strcpy16bit @ 08064056 */

short * strcpy16bit(short *param_1,short *param_2)

{
  short *local_8;
  
  local_8 = param_1;
  while (*param_2 != 0) {
    *local_8 = *param_2;
    local_8 = local_8 + 1;
    param_2 = param_2 + 1;
  }
  *local_8 = 0;
  return param_1;
}



