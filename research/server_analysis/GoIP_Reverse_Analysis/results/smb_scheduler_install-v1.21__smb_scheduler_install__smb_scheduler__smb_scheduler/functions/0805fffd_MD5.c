/* FUNCTION MD5 @ 0805fffd */

uchar * MD5(uchar *d,size_t n,uchar *md)

{
  uchar *puVar1;
  undefined1 local_6c [104];
  
  MD5Init(local_6c);
  MD5Update(local_6c,d,n);
  puVar1 = (uchar *)MD5Final(md,local_6c);
  return puVar1;
}



