/* FUNCTION put2byte @ 0805cb78 */

void put2byte(uchar *p,u32 v)

{
  *p = (uchar)(v >> 8);
  p[1] = (uchar)v;
  return;
}



