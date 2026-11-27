/* FUNCTION unixFileSize @ 00026384 */

int unixFileSize(OsFile *id,i64 *pSize)

{
  int iVar1;
  int iVar2;
  stat buf;
  
                    /* Unresolved local var: int rc@[???] */
  iVar1 = __fxstat64(3,(int)id[3].pMethod,(stat64 *)&buf);
  iVar2 = 0x70a;
  if (iVar1 == 0) {
    *(undefined4 *)pSize = (undefined4)buf.st_size;
    *(undefined4 *)((int)pSize + 4) = buf.st_size._4_4_;
    iVar2 = 0;
  }
  return iVar2;
}



