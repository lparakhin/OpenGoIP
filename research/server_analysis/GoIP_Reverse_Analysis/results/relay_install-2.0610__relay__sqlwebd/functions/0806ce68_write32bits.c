/* FUNCTION write32bits @ 0806ce68 */

int32_t write32bits(OsFile *fd,u32 val)

{
  int32_t iVar1;
  uchar ac [4];
  
  ac[0] = (uchar)(val >> 0x18);
  ac[1] = (uchar)(val >> 0x10);
  ac[2] = (uchar)(val >> 8);
  ac[3] = (uchar)val;
  iVar1 = sqlite3OsWrite(fd,ac,4);
  return iVar1;
}



