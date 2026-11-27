/* FUNCTION sock_aton @ 0805368d */

int sock_aton(char *s,sockaddr *sa,socklen_t *salen)

{
  char *pcVar1;
  ushort **ppuVar2;
  long lVar3;
  int *piVar4;
  uint uVar5;
  char *__nptr;
  int i;
  undefined2 local_98;
  ushort local_96;
  undefined4 local_94;
  undefined4 local_18;
  char *ep;
  
                    /* Unresolved local var: sockaddr_storage addr@[???] */
  ppuVar2 = __ctype_b_loc();
                    /* Unresolved local var: uchar[4] ip@[???]
                       Unresolved local var: uint16_t port@[???]
                       Unresolved local var: long n@[???] */
  i = 0;
  __nptr = s + (((*ppuVar2)[*s] & 0x2000) != 0);
  while( true ) {
    lVar3 = strtol(__nptr,&ep,10);
    pcVar1 = ep;
    if (__nptr == ep) {
      return -1;
    }
    piVar4 = __errno_location();
    if (*piVar4 == 0x22) {
      return -1;
    }
    if ((i != 3) && (*pcVar1 != '.')) {
      return -1;
    }
    if (lVar3 < 0) {
      return -1;
    }
    if (0xff < lVar3) break;
    __nptr = pcVar1 + 1;
    *(char *)((int)&local_18 + i) = (char)lVar3;
    i = i + 1;
    if (i == 4) {
      uVar5 = 0;
      if (*pcVar1 == ':') {
        uVar5 = strtol(__nptr,&ep,10);
        if (__nptr == ep) {
          return -1;
        }
        if (*piVar4 == 0x22) {
          return -1;
        }
        if (0xffff < uVar5) {
          return -1;
        }
      }
                    /* Unresolved local var: uint16_t __v@[???]
                       Unresolved local var: uint16_t __x@[???] */
      local_96 = (ushort)uVar5 >> 8 | (ushort)uVar5 << 8;
      local_98 = 2;
      local_94 = local_18;
      if (*salen < 0x10) {
        return -1;
      }
      memcpy(sa,&local_98,0x10);
      return 0;
    }
  }
  return -1;
}



