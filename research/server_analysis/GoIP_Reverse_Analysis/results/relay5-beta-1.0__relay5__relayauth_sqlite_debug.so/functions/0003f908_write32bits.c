/* FUNCTION write32bits @ 0003f908 */

int __regparm3 write32bits(OsFile *fd,u32 val)

{
  int iVar1;
  char ac [4];
  
  put32bits(ac,val);
  iVar1 = sqlite3OsWrite(fd,ac,4);
  return iVar1;
}



