/* 00022fe4 FUN_00022fe4 */

void FUN_00022fe4(int param_1,undefined4 param_2,char *param_3)

{
  if (*DAT_00023024 == 0) {
    return;
  }
  memset((char *)(param_1 + 0x8c),0,0x80);
  strncat((char *)(param_1 + 0x8c),param_3,1);
  return;
}


