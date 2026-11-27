/* FUNCTION get2byte @ 0805c650 */

u32 get2byte(uchar *p)

{
  return (uint)CONCAT11(*p,p[1]);
}



