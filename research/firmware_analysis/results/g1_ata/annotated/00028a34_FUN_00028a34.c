/* 00028a34 FUN_00028a34 */

void FUN_00028a34(int param_1)

{
  char *__format;
  undefined4 uVar1;
  char acStack_28 [32];
  
  thunk_FUN_0004137c(*(undefined4 *)(param_1 + 0x120));
  if (*DAT_00028aa8 == 0) {
    if (*DAT_00028aac == 0) {
      uVar1 = *DAT_00028ab0;
      __format = DAT_00028ab8 /* "AT+IPR=%d" */;
    }
    else {
      uVar1 = *DAT_00028ab0;
      __format = DAT_00028ab4 /* "AT+IPR=%d&W" */;
    }
    sprintf(acStack_28,__format,uVar1);
    FUN_00009d30(param_1,acStack_28,DAT_00028abc);
  }
  FUN_00041600(*(undefined4 *)(param_1 + 0x120),0xffffffff);
  return;
}


