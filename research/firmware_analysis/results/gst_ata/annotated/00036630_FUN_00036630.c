/* 00036630 FUN_00036630 */

void FUN_00036630(int param_1)

{
  char *__format;
  int iVar1;
  char acStack_28 [32];
  
  iVar1 = 1 - *DAT_00036710;
  if (1 < *DAT_00036710) {
    iVar1 = 0;
  }
  FUN_00032ee8(*(int *)(param_1 + 0x10c) + 0x114,*(undefined4 *)(param_1 + 0x24c),iVar1);
  if (*DAT_00036714 == 0) {
    __format = DAT_00036720 /* "AT+IPR=%d&W" */;
    if (*DAT_00036718 == 0) {
      __format = DAT_00036724 /* "AT+IPR=%d" */;
    }
    sprintf(acStack_28,__format,*DAT_0003671c);
    FUN_00009d44(param_1,acStack_28,DAT_00036728);
  }
  FUN_00055218(*(undefined4 *)(param_1 + 0x120),0xffffffff);
  FUN_00055218(*(undefined4 *)(param_1 + 0x124),0xffffffff);
  thunk_FUN_00054f38(*(undefined4 *)(param_1 + 0x128));
  **(undefined4 **)(param_1 + 0x110) = DAT_0003672c;
  FUN_00055218(*(undefined4 *)(param_1 + 0x110),0xffffffff);
  FUN_0003129c(*(undefined4 *)(param_1 + 0x10c),DAT_00036730 /* "MIDLE" */,5);
  *(undefined1 *)(param_1 + 0x273) = 0;
  FUN_00035ee4(param_1,DAT_00036734 /* "GSM IDLE STATE" */,DAT_00036738,0xffffffff);
  return;
}


