/* FUNCTION parse_ipv4_addr @ 08067428 */

undefined4 parse_ipv4_addr(char *param_1,undefined2 *param_2)

{
  uint16_t uVar1;
  ushort **ppuVar2;
  int *piVar3;
  undefined4 local_18;
  char *local_14;
  uint16_t local_e;
  int local_c;
  int local_8;
  
  local_e = 0;
  ppuVar2 = __ctype_b_loc();
  if (((*ppuVar2)[*param_1] & 0x2000) != 0) {
    param_1 = param_1 + 1;
  }
  for (local_8 = 0; local_8 < 4; local_8 = local_8 + 1) {
    local_c = strtol(param_1,&local_14,10);
    if ((param_1 == local_14) || (piVar3 = __errno_location(), *piVar3 == 0x22)) {
      return 0xffffffff;
    }
    if ((((local_8 < 3) && (*local_14 != '.')) || (local_c < 0)) || (0xff < local_c)) {
      return 0xffffffff;
    }
    param_1 = local_14 + 1;
    *(char *)((int)&local_18 + local_8) = (char)local_c;
  }
  if (*local_14 == ':') {
    local_c = strtol(param_1,&local_14,10);
    if ((param_1 == local_14) || (piVar3 = __errno_location(), *piVar3 == 0x22)) {
      return 0xffffffff;
    }
    if ((local_c < 0) || (0xffff < local_c)) {
      return 0xffffffff;
    }
    local_e = (uint16_t)local_c;
  }
  *param_2 = 2;
  *(undefined4 *)(param_2 + 2) = local_18;
  uVar1 = htons(local_e);
  param_2[1] = uVar1;
  return 0;
}



