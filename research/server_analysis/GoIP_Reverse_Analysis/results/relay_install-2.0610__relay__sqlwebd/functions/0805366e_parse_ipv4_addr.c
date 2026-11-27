/* FUNCTION parse_ipv4_addr @ 0805366e */

int parse_ipv4_addr(char *str,sockaddr_in *sin)

{
  uint16_t uVar1;
  ushort **ppuVar2;
  long lVar3;
  int *piVar4;
  int local_1c;
  uint16_t local_12;
  undefined1 local_10 [4];
  char *local_c;
  
                    /* Unresolved local var: char * ep@[???]
                       Unresolved local var: uchar[4] ip@[???]
                       Unresolved local var: uint16_t port@[???]
                       Unresolved local var: long n@[???]
                       Unresolved local var: int i@[???] */
  local_12 = 0;
  ppuVar2 = __ctype_b_loc();
  if (((*ppuVar2)[*str] & 0x2000) != 0) {
    str = str + 1;
  }
  for (local_1c = 0; local_1c < 4; local_1c = local_1c + 1) {
    lVar3 = strtol(str,&local_c,10);
    if ((str == local_c) || (piVar4 = __errno_location(), *piVar4 == 0x22)) {
      return -1;
    }
    if ((((local_1c < 3) && (*local_c != '.')) || (lVar3 < 0)) || (0xff < lVar3)) {
      return -1;
    }
    str = local_c + 1;
    local_10[local_1c] = (char)lVar3;
  }
  if (*local_c == ':') {
    lVar3 = strtol(str,&local_c,10);
    if ((str == local_c) || (piVar4 = __errno_location(), *piVar4 == 0x22)) {
      return -1;
    }
    if ((lVar3 < 0) || (0xffff < lVar3)) {
      return -1;
    }
    local_12 = (uint16_t)lVar3;
  }
  sin->sin_family = 2;
  memcpy(&sin->sin_addr,local_10,4);
  uVar1 = htons(local_12);
  sin->sin_port = uVar1;
  return 0;
}



