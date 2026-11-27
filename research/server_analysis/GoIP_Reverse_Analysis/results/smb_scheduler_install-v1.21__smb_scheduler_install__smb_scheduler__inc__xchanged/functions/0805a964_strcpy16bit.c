/* FUNCTION strcpy16bit @ 0805a964 */

short * strcpy16bit(short *param_1,short *param_2)

{
  short *local_8;
  
  local_8 = param_1;
  for (; *param_2 != 0; param_2 = param_2 + 1) {
    *local_8 = *param_2;
    local_8 = local_8 + 1;
  }
  *local_8 = 0;
  return param_1;
}



