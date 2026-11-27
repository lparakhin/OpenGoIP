/* 00019f3c endianTest */

void endianTest(undefined4 *param_1)

{
  if (*(char *)(DAT_00019f68 + 1) == '#') {
    *param_1 = 1;
  }
  else {
    *param_1 = 0;
  }
  return;
}


