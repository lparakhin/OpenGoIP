/* 0001cdac strcpy16bit */

undefined1 * strcpy16bit(undefined1 *param_1,short *param_2)

{
  short sVar1;
  undefined1 *local_1c;
  short *local_18;
  
  local_1c = param_1;
  local_18 = param_2;
  while (*local_18 != 0) {
    sVar1 = *local_18;
    local_18 = local_18 + 1;
    *local_1c = (char)sVar1;
    local_1c[1] = (char)((ushort)sVar1 >> 8);
    local_1c = local_1c + 2;
  }
  *local_1c = 0;
  local_1c[1] = 0;
  return param_1;
}


