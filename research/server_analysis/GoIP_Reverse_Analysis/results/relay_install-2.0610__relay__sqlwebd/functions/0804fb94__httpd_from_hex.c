/* FUNCTION _httpd_from_hex @ 0804fb94 */

char _httpd_from_hex(char c)

{
  byte bVar1;
  
  bVar1 = c - 0x30;
  if (9 < bVar1) {
    if ((byte)(c + 0xbfU) < 6) {
      bVar1 = c - 0x37;
    }
    else {
      bVar1 = c + 0xa9;
    }
  }
  return bVar1;
}



