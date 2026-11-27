/* 00009d50 FUN_00009d50 */

undefined1 FUN_00009d50(byte param_1)

{
  undefined1 uVar1;
  
  uVar1 = 0xff;
  if (param_1 == 8) {
    uVar1 = 2;
  }
  else if (param_1 < 9) {
    if (param_1 == 0) {
      uVar1 = 0;
    }
    else if (param_1 == 4) {
      uVar1 = 1;
    }
  }
  else if (param_1 == 0x12) {
    uVar1 = 4;
  }
  else if (param_1 == 0x65) {
    uVar1 = 0xe;
  }
  return uVar1;
}


