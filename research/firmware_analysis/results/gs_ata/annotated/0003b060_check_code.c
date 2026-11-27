/* 0003b060 check_code */

undefined4 check_code(byte *param_1)

{
  byte bVar1;
  
  bVar1 = *param_1;
  while( true ) {
    if (bVar1 == 0) {
      return 1;
    }
    param_1 = param_1 + 1;
    if ((bVar1 & 0x80) != 0) break;
    bVar1 = *param_1;
  }
  return 8;
}


