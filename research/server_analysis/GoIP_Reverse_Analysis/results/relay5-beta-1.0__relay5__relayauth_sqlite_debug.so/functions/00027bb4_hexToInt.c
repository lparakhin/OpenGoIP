/* FUNCTION hexToInt @ 00027bb4 */

int __regparm3 hexToInt(int h)

{
  uint uVar1;
  
  uVar1 = h - 0x30;
  if (9 < uVar1) {
    if (5 < h - 0x61U) {
      return h + -0x37;
    }
    uVar1 = h - 0x57;
  }
  return uVar1;
}



