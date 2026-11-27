/* FUNCTION parse_ipv4_addr @ 080624a8 */

undefined4 parse_ipv4_addr(char *param_1,undefined2 *param_2)

{
  uint16_t uVar1;
  ushort **ppuVar2;
  long lVar3;
  int *piVar4;
  int local_1c;
  uint16_t local_12;
  undefined1 local_10 [4];
  char *local_c;
  
  local_12 = 0;
  ppuVar2 = __ctype_b_loc();
  if (((*ppuVar2)[*param_1] & 0x2000) != 0) {
    param_1 = param_1 + 1;
  }
  for (local_1c = 0; local_1c < 4; local_1c = local_1c + 1) {
    lVar3 = strtol(param_1,&local_c,10);
    if ((param_1 == local_c) || (piVar4 = __errno_location(), *piVar4 == 0x22)) {
      return 0xffffffff;
    }
    if ((((local_1c < 3) && (*local_c != '.')) || (lVar3 < 0)) || (0xff < lVar3)) {
      return 0xffffffff;
    }
    param_1 = local_c + 1;
    local_10[local_1c] = (char)lVar3;
  }
  if (*local_c == ':') {
    lVar3 = strtol(param_1,&local_c,10);
    if ((param_1 == local_c) || (piVar4 = __errno_location(), *piVar4 == 0x22)) {
      return 0xffffffff;
    }
    if ((lVar3 < 0) || (0xffff < lVar3)) {
      return 0xffffffff;
    }
    local_12 = (uint16_t)lVar3;
  }
  *param_2 = 2;
  memcpy(param_2 + 2,local_10,4);
  uVar1 = htons(local_12);
  param_2[1] = uVar1;
  return 0;
}



