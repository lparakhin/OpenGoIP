/* FUNCTION read32bits @ 0806d300 */

int32_t read32bits(OsFile *fd,u32 *pRes)

{
  int32_t iVar1;
  uchar ac [4];
  u32 res;
  
                    /* Unresolved local var: int32_t rc@[DW_OP_reg1(ECX)] */
  iVar1 = sqlite3OsRead(fd,&res,4);
  if (iVar1 == 0) {
    res = res << 0x18 | (res >> 8 & 0xff) << 0x10 | (res >> 0x10 & 0xff) << 8 | res >> 0x18;
  }
  *pRes = res;
  return iVar1;
}



