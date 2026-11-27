/* FUNCTION read32bits @ 0003f8a0 */

int __regparm3 read32bits(OsFile *fd,u32 *pRes)

{
  int iVar1;
  uchar ac [4];
  
                    /* Unresolved local var: int rc@[DW_OP_reg1(ECX)] */
  iVar1 = sqlite3OsRead(fd,ac,4);
  if (iVar1 == 0) {
    *pRes = (uint)ac[0] << 0x18 | (uint)ac[1] << 0x10 | (uint)ac[2] << 8 | (uint)ac[3];
  }
  return iVar1;
}



