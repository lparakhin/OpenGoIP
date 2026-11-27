/* 0003673c FUN_0003673c */

void FUN_0003673c(int param_1)

{
  char *__format;
  char acStack_28 [32];
  
  *(undefined4 *)(param_1 + 0x1ac) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x1b4) = 0;
  *(undefined4 *)(param_1 + 0x264) = 0;
  *(undefined1 *)(param_1 + 0x276) = 0;
  memset((void *)(param_1 + 0x92d),0,0x20);
  if (*DAT_000367e0 == 0) {
    __format = DAT_000367ec /* "AT+IPR=%d&W" */;
    if (*DAT_000367e4 == 0) {
      __format = DAT_000367f0 /* "AT+IPR=%d" */;
    }
    sprintf(acStack_28,__format,*DAT_000367e8);
    FUN_00009d44(param_1,acStack_28,DAT_000367f4);
  }
  FUN_00055218(*(undefined4 *)(param_1 + 0x120),0xffffffff);
  FUN_00035ee4(param_1,DAT_000367f8 /* "GSM INIT STATE" */,DAT_000367fc,0x1e);
  return;
}


