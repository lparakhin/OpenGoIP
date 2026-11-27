/* FUNCTION get4byte @ 0002dcd0 */

u32 __regparm3 get4byte(uchar *p)

{
  return (uint)*p << 0x18 | (uint)p[1] << 0x10 | (uint)p[2] << 8 | (uint)p[3];
}



