/* FUNCTION _httpd_escape @ 0805067e */

char * _httpd_escape(char *str)

{
  byte bVar1;
  char *pcVar2;
  byte *__s;
  byte *pbVar3;
  int iVar4;
  
                    /* Unresolved local var: uchar mask@[???]
                       Unresolved local var: char * p@[DW_OP_reg1(ECX)]
                       Unresolved local var: char * q@[DW_OP_reg2(EDX)]
                       Unresolved local var: char * result@[DW_OP_reg7(EDI)]
                       Unresolved local var: int unacceptable@[DW_OP_reg2(EDX)] */
  iVar4 = 0;
  bVar1 = *str;
  pbVar3 = (byte *)str;
  while (bVar1 != 0) {
    if ((0x5f < (byte)(*pbVar3 - 0x20)) || ((_httpd_unescape::blank[*pbVar3] & 2U) == 0)) {
      iVar4 = iVar4 + 2;
    }
    pbVar3 = pbVar3 + 1;
    bVar1 = *pbVar3;
  }
  __s = malloc((size_t)(pbVar3 + iVar4 + (1 - (int)str)));
  memset(__s,0,(size_t)(pbVar3 + iVar4 + (1 - (int)str)));
  pcVar2 = hex;
  pbVar3 = (byte *)0x0;
  if (__s != (byte *)0x0) {
    bVar1 = *str;
    pbVar3 = __s;
    while (bVar1 != 0) {
                    /* Unresolved local var: uchar a@[DW_OP_reg3(EBX)] */
      bVar1 = *str;
      if (((byte)(bVar1 - 0x20) < 0x60) && ((_httpd_unescape::blank[bVar1] & 2U) != 0)) {
        *pbVar3 = *str;
        pbVar3 = pbVar3 + 1;
      }
      else {
        *pbVar3 = 0x25;
        pbVar3[1] = pcVar2[bVar1 >> 4];
        pbVar3[2] = pcVar2[bVar1 & 0xf];
        pbVar3 = pbVar3 + 3;
      }
      str = str + 1;
      bVar1 = *str;
    }
    *pbVar3 = 0;
    pbVar3 = __s;
  }
  return (char *)pbVar3;
}



