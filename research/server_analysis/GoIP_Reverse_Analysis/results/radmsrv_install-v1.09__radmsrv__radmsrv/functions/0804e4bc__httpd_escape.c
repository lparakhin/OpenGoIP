/* FUNCTION _httpd_escape @ 0804e4bc */

char * _httpd_escape(char *str)

{
  byte bVar1;
  char *pcVar2;
  byte *pbVar3;
  byte *pbVar4;
  int iVar5;
  byte *pbVar6;
  
                    /* Unresolved local var: uchar mask@[???]
                       Unresolved local var: char * p@[???]
                       Unresolved local var: char * q@[DW_OP_reg2(EDX)]
                       Unresolved local var: char * result@[???]
                       Unresolved local var: int unacceptable@[???] */
  iVar5 = 0;
  for (pbVar3 = (byte *)str; bVar1 = *pbVar3, bVar1 != 0; pbVar3 = pbVar3 + 1) {
    if ((0x5f < (byte)(bVar1 - 0x20)) || (("%s:%s:%d %s \n"[bVar1 + 5] & 2U) == 0)) {
      iVar5 = iVar5 + 2;
    }
  }
  pbVar3 = pbVar3 + (1 - (int)str) + iVar5;
  pbVar4 = malloc((size_t)pbVar3);
  pbVar6 = pbVar4;
  for (; pcVar2 = hex, pbVar3 != (byte *)0x0; pbVar3 = pbVar3 + -1) {
    *pbVar6 = 0;
    pbVar6 = pbVar6 + 1;
  }
  if (pbVar4 != (byte *)0x0) {
    pbVar3 = pbVar4;
                    /* Unresolved local var: uchar a@[???] */
    while( true ) {
      bVar1 = *str;
      if (bVar1 == 0) break;
      if (((byte)(bVar1 - 0x20) < 0x60) && (("%s:%s:%d %s \n"[bVar1 + 5] & 2U) != 0)) {
        *pbVar3 = bVar1;
        pbVar3 = pbVar3 + 1;
      }
      else {
        *pbVar3 = 0x25;
        pbVar3[1] = pcVar2[bVar1 >> 4];
        pbVar3[2] = pcVar2[bVar1 & 0xf];
        pbVar3 = pbVar3 + 3;
      }
      str = str + 1;
    }
    *pbVar3 = 0;
  }
  return (char *)pbVar4;
}



