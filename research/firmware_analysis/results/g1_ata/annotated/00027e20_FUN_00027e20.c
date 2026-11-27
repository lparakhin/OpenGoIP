/* 00027e20 FUN_00027e20 */

void FUN_00027e20(int param_1)

{
  char *__format;
  undefined4 uVar1;
  char acStack_28 [32];
  
  *(undefined4 *)(param_1 + 0x1a4) = 0xffffffff;
  *(undefined1 *)(param_1 + 0x266) = 0;
  *(undefined4 *)(param_1 + 0x1ac) = 0;
  *(undefined4 *)(param_1 + 0x950) = 0;
  *(undefined4 *)(param_1 + 0x254) = 0;
  if (*DAT_00027ed0 == 0) {
    if (*DAT_00027ed4 == 0) {
      uVar1 = *DAT_00027ed8;
      __format = DAT_00027ee0 /* "AT+IPR=%d" */;
    }
    else {
      uVar1 = *DAT_00027ed8;
      __format = DAT_00027edc /* "AT+IPR=%d&W" */;
    }
    sprintf(acStack_28,__format,uVar1);
    FUN_00009d30(param_1,acStack_28,DAT_00027ee4);
  }
  FUN_00041600(*(undefined4 *)(param_1 + 0x120),0xffffffff);
  FUN_0003b034(param_1,DAT_00027ee8 /* "GSM INIT STATE" */,DAT_00027eec,0x1e,1,0);
  return;
}


