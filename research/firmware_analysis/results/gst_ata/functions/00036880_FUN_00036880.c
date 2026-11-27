/* 00036880 FUN_00036880 */

void FUN_00036880(int param_1)

{
  undefined4 uVar1;
  char acStack_38 [36];
  
  FUN_0000afc0();
  sprintf(acStack_38,DAT_00036b10,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1,DAT_00036b0c);
  FUN_00054b2c(acStack_38,DAT_00036b14);
  sprintf(acStack_38,DAT_00036b10,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1,DAT_00036b18);
  FUN_00054b2c(acStack_38,DAT_00036b14);
  sprintf(acStack_38,DAT_00036b10,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1,DAT_00036b1c);
  FUN_00054b2c(acStack_38,DAT_00036b14);
  sprintf(acStack_38,DAT_00036b10,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1,DAT_00036b20);
  FUN_00054b2c(acStack_38,DAT_00036b14);
  sprintf(acStack_38,DAT_00036b10,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1,DAT_00036b24);
  FUN_00054b2c(acStack_38,DAT_00036b14);
  sprintf(acStack_38,DAT_00036b10,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1,DAT_00036b28);
  FUN_00054b2c(acStack_38,DAT_00036b14);
  FUN_000520dc(0,DAT_00036b30,DAT_00036b34,0x9e,DAT_00036b2c,
               *(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1);
  snprintf(acStack_38,0x10,DAT_00036b38,*(undefined4 *)(*(int *)(param_1 + 0x10c) + 0x2ac));
  FUN_00054b2c(acStack_38,DAT_00036b3c);
  uVar1 = DAT_00036b48;
  if (*DAT_00036b40 != 0) {
    uVar1 = DAT_00036b4c;
  }
  FUN_0000a4c4(param_1,uVar1,0xffffffff,DAT_00036b48,DAT_00036b44);
  FUN_0004de34(*(undefined4 *)(param_1 + 0x10c),DAT_00036b50,0);
  FUN_000310d4(*(undefined4 *)(param_1 + 0x10c),DAT_00036b54,2);
  FUN_000310d4(*(undefined4 *)(param_1 + 0x10c),DAT_00036b58,3);
  FUN_00009d44(param_1,DAT_00036b5c,DAT_00036b60);
  *(undefined4 *)(param_1 + 0x99c) = 0;
  thunk_FUN_00054f38(*(undefined4 *)(param_1 + 0x984));
  thunk_FUN_00054f38(*(undefined4 *)(param_1 + 0x128));
  thunk_FUN_00054f38(*(undefined4 *)(param_1 + 0x110));
  thunk_FUN_00054f38(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x10c) + 0x61c) + 4));
  *(undefined1 *)(param_1 + 0x277) = 0x14;
  *(undefined4 *)(param_1 + 0x1b4) = 0;
  *(undefined4 *)(param_1 + 0x1ac) = 0xffffffff;
  *(undefined1 *)(param_1 + 0x276) = 0;
  *(undefined1 *)(param_1 + 0x270) = 1;
  *(undefined4 *)(param_1 + 0x27c) = 0xffffffff;
  memset((void *)(param_1 + 0x92d),0,0x20);
  FUN_0003129c(*(undefined4 *)(param_1 + 0x10c),DAT_00036b64,5);
  if (*DAT_00036b68 == 0) {
    FUN_0004dd9c(param_1,DAT_00036b6c,DAT_00036b70,5,1,DAT_00036b74);
  }
  else {
    FUN_00035ee4(param_1,DAT_00036b6c,DAT_00036b70,0xffffffff);
  }
  return;
}


