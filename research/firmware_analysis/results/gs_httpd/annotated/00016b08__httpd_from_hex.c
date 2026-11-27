/* 00016b08 _httpd_from_hex */

uint _httpd_from_hex(uint param_1)

{
  uint uVar1;
  
  param_1 = param_1 & 0xff;
  uVar1 = param_1 - 0x30 & 0xff;
  if (uVar1 < 10) {
    return uVar1;
  }
  if (5 < param_1 - 0x41) {
    return param_1 + 0xa9 & 0xff;
  }
  return param_1 + 0xc9 & 0xff;
}


