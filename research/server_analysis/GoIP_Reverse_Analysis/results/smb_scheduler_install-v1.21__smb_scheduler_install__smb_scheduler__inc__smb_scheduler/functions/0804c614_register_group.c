/* FUNCTION register_group @ 0804c614 */

int register_group(int param_1,int param_2)

{
  int local_8;
  
  if (param_1 < 0x400) {
    if ((*(int *)(groups + param_1 * 4) == 0) || (*(int *)(groups + param_1 * 4) == param_2)) {
      *(int *)(groups + param_1 * 4) = param_2;
      local_8 = param_1;
    }
    else {
      local_8 = -1;
    }
  }
  else {
    local_8 = -1;
  }
  return local_8;
}



