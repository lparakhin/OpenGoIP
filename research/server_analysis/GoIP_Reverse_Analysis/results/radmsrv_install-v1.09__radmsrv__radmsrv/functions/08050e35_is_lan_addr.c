/* FUNCTION is_lan_addr @ 08050e35 */

int is_lan_addr(ulong s_addr)

{
  uint uVar1;
  
  if (((s_addr & 0xff) == 10) || ((s_addr & 0xff) == 0x7f)) {
    uVar1 = 1;
  }
  else {
    uVar1 = (uint)((short)s_addr == -0x5740);
  }
  return uVar1;
}



