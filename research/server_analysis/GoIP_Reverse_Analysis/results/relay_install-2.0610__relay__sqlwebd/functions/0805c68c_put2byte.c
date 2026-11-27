/* FUNCTION put2byte @ 0805c68c */

void put2byte(uchar *p,u32 v)

{
  *p = (uchar)(v >> 8);
  p[1] = (uchar)v;
  return;
}



