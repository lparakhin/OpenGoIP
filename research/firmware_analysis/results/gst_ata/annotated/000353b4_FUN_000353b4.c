/* 000353b4 FUN_000353b4 */

void FUN_000353b4(int param_1)

{
  char *__format;
  char acStack_28 [32];
  
  thunk_FUN_00054f38(*(undefined4 *)(param_1 + 0x120));
  if (*DAT_00035424 == 0) {
    __format = DAT_00035430 /* "AT+IPR=%d&W" */;
    if (*DAT_00035428 == 0) {
      __format = DAT_00035434 /* "AT+IPR=%d" */;
    }
    sprintf(acStack_28,__format,*DAT_0003542c);
    FUN_00009d44(param_1,acStack_28,DAT_00035438);
  }
  FUN_00055218(*(undefined4 *)(param_1 + 0x120),0xffffffff);
  return;
}


