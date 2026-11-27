/* FUNCTION get2byte @ 0805cb3c */

u32 get2byte(uchar *p)

{
  return (uint)CONCAT11(*p,p[1]);
}



