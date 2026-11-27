/* FUNCTION strto16bit @ 0805aa3f */

int strto16bit(short *param_1,char *param_2)

{
  int local_8;
  
  local_8 = 0;
  for (; *param_2 != '\0'; param_2 = param_2 + 1) {
    *param_1 = (short)*param_2;
    param_1 = param_1 + 1;
    local_8 = local_8 + 1;
  }
  *param_1 = 0;
  return local_8;
}



