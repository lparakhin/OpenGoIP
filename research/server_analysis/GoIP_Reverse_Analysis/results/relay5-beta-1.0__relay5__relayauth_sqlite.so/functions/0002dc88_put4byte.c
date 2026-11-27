/* FUNCTION put4byte @ 0002dc88 */

void __regparm3 put4byte(uchar *p,u32 v)

{
  *p = (uchar)(v >> 0x18);
  p[1] = (uchar)(v >> 0x10);
  p[2] = (uchar)(v >> 8);
  p[3] = (uchar)v;
  return;
}



