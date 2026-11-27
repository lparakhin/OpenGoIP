/* FUNCTION hexToInt @ 080584e0 */

int32_t hexToInt(int32_t h)

{
  uint uVar1;
  
  uVar1 = h - 0x30;
  if (9 < uVar1) {
    if (h - 0x61U < 6) {
      uVar1 = h - 0x57;
    }
    else {
      uVar1 = h - 0x37;
    }
  }
  return uVar1;
}



