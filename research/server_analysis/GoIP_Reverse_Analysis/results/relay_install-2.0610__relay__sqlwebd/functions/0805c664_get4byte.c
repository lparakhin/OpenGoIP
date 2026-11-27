/* FUNCTION get4byte @ 0805c664 */

u32 get4byte(uchar *p)

{
  return (uint)*p << 0x18 | (uint)p[1] << 0x10 | (uint)p[2] << 8 | (uint)p[3];
}



