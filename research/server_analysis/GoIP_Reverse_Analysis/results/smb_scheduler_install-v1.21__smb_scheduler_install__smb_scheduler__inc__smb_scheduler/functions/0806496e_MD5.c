/* FUNCTION MD5 @ 0806496e */

uchar * MD5(uchar *d,size_t n,uchar *md)

{
  uchar *puVar1;
  undefined1 local_5c [88];
  
  MD5Init(local_5c);
  MD5Update(local_5c,d,n);
  puVar1 = (uchar *)MD5Final(md,local_5c);
  return puVar1;
}



