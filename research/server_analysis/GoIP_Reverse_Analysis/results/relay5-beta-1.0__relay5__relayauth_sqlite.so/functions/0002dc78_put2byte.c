/* FUNCTION put2byte @ 0002dc78 */

void __regparm3 put2byte(uchar *p,u32 v)

{
  *p = (uchar)(v >> 8);
  p[1] = (uchar)v;
  return;
}



