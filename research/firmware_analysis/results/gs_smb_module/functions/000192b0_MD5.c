/* 000192b0 MD5 */

uchar * MD5(uchar *d,size_t n,uchar *md)

{
  uchar *puVar1;
  undefined1 auStack_78 [88];
  
  MD5Init(auStack_78);
  MD5Update(auStack_78,d,n);
  puVar1 = (uchar *)MD5Final(md,auStack_78);
  return puVar1;
}


