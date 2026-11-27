/* FUNCTION put32bits @ 0003f868 */

void __regparm3 put32bits(char *ac,u32 val)

{
  *ac = (char)(val >> 0x18);
  ac[1] = (char)(val >> 0x10);
  ac[2] = (char)(val >> 8);
  ac[3] = (char)val;
  return;
}



