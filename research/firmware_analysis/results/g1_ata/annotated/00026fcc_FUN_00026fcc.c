/* 00026fcc FUN_00026fcc */

void FUN_00026fcc(int param_1)

{
  char *__format;
  undefined4 uVar1;
  char acStack_28 [32];
  
  FUN_000269c8(*(int *)(param_1 + 0x10c) + 0x118,*(undefined4 *)(param_1 + 0x240),0);
  if (*DAT_000270ac == 0) {
    if (*DAT_000270b0 == 0) {
      uVar1 = *DAT_000270b4;
      __format = DAT_000270bc /* "AT+IPR=%d" */;
    }
    else {
      uVar1 = *DAT_000270b4;
      __format = DAT_000270b8 /* "AT+IPR=%d&W" */;
    }
    sprintf(acStack_28,__format,uVar1);
    FUN_00009d30(param_1,acStack_28,DAT_000270c0);
  }
  FUN_00041600(*(undefined4 *)(param_1 + 0x120),0xffffffff);
  FUN_00041600(*(undefined4 *)(param_1 + 0x124),0xffffffff);
  thunk_FUN_0004137c(*(undefined4 *)(param_1 + 0x128));
  FUN_000252f8(*(undefined4 *)(param_1 + 0x10c),DAT_000270c4 /* "MIDLE" */,5);
  if (*(char *)(param_1 + 0x262) != '\0') {
    FUN_00041600(*(undefined4 *)(param_1 + 0x17c),0xffffffff);
  }
  *(undefined1 *)(param_1 + 0x263) = 0;
  FUN_0003b034(param_1,DAT_000270c8 /* "GSM IDLE STATE" */,DAT_000270cc,0x78,1,0);
  return;
}


