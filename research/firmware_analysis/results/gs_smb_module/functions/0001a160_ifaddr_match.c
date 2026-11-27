/* 0001a160 ifaddr_match */

undefined4 ifaddr_match(int *param_1,int *param_2)

{
  if (*param_1 * 0x10000 != *param_2 * 0x10000) {
    return 0;
  }
  if (((short)*param_1 == 2) && ((param_1[1] == 0 || (param_1[1] == param_2[1])))) {
    return 1;
  }
  return 0;
}


