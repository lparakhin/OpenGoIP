/* 00019f6c SHA1 */

uchar * SHA1(uchar *d,size_t n,uchar *md)

{
  undefined1 auStack_80 [96];
  
  if (md == (uchar *)0x0) {
    md = DAT_00019fd4;
  }
  SHAInit(auStack_80);
  SHAUpdate(auStack_80,d,n);
  SHAFinal(md,auStack_80);
  memset(auStack_80,0,0x60);
  return md;
}


