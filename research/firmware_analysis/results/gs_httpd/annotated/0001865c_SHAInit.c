/* 0001865c SHAInit */

void SHAInit(undefined4 *param_1)

{
  endianTest(param_1 + 0x17);
  param_1[6] = 0;
  param_1[5] = 0;
  *param_1 = DAT_000186ac;
  param_1[1] = DAT_000186b0;
  param_1[2] = DAT_000186b4;
  param_1[3] = DAT_000186b8;
  param_1[4] = DAT_000186bc;
  return;
}


