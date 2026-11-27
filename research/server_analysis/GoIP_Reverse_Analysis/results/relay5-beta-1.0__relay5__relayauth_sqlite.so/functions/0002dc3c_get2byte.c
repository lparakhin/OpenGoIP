/* FUNCTION get2byte @ 0002dc3c */

u32 __regparm3 get2byte(uchar *p)

{
  return (uint)CONCAT11(*p,p[1]);
}



