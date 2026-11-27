/* 00010040 csp_write */

void csp_write(int param_1,undefined4 param_2,undefined4 param_3)

{
  if (*(int *)(param_1 + 4) == 0) {
    httpdAddHeader(*(undefined4 *)(param_1 + 0x14),DAT_0001008c /* Cache-Control: no-cache */);
    *(undefined4 *)(param_1 + 4) = 1;
  }
  httpdWrite(*(undefined4 *)(param_1 + 0x14),param_2,param_3);
  return;
}


