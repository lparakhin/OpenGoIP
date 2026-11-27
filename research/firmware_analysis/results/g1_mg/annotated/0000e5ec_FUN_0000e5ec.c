/* 0000e5ec FUN_0000e5ec */

undefined4 FUN_0000e5ec(undefined4 param_1,undefined1 *param_2,int param_3,int param_4)

{
  undefined1 uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  if (param_4 < 2) {
    fprintf((FILE *)*DAT_0000e69c,DAT_0000e6ac /* "%s:%s:%d: encrypt length is too short\n" */,DAT_0000e6a4 /* "et263_crypt.c" */,DAT_0000e6a8 /* "parity_exchange_8_encode" */,0xfc);
    uVar2 = 0xffffffff;
  }
  else {
    if (param_3 < 2) {
      fprintf((FILE *)*DAT_0000e69c,DAT_0000e6a0 /* "%s:%s:%d: Warning: encrypt length is less than 4\n" */,DAT_0000e6a4 /* "et263_crypt.c" */,DAT_0000e6a8 /* "parity_exchange_8_encode" */,0x101);
    }
    else {
      if (param_3 < param_4) {
        uVar3 = param_3 - (param_3 >> 0x1f);
      }
      else {
        uVar3 = param_4 - (param_4 >> 0x1f);
      }
      for (uVar3 = uVar3 & 0xfffffffe; 0 < (int)uVar3; uVar3 = uVar3 - 2) {
        uVar1 = param_2[1];
        param_2[1] = *param_2;
        *param_2 = uVar1;
        param_2 = param_2 + 2;
      }
    }
    uVar2 = 0;
  }
  return uVar2;
}


