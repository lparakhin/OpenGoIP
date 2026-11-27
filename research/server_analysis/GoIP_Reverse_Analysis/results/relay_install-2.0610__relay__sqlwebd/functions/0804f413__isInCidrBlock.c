/* FUNCTION _isInCidrBlock @ 0804f413 */

int _isInCidrBlock(httpd *server,int addr1,int len1,int addr2,int len2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
                    /* Unresolved local var: int count@[DW_OP_reg0(EAX)]
                       Unresolved local var: int mask@[DW_OP_reg3(EBX)] */
  if (len2 < len1) {
    _httpd_writeErrorLog(server,"error","IP Address must be more specific than network block");
    uVar1 = 0;
  }
  else {
    iVar2 = 0;
    iVar3 = 0;
    if (0 < len1) {
      do {
        iVar3 = iVar3 * 2 + 1;
        iVar2 = iVar2 + 1;
      } while (iVar2 < len1);
    }
    uVar1 = iVar3 << (0x20U - (char)len1 & 0x1f);
    uVar1 = (uint)((addr1 & uVar1) == (addr2 & uVar1));
  }
  return uVar1;
}



