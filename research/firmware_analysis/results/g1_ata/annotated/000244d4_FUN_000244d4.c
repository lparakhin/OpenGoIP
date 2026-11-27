/* 000244d4 FUN_000244d4 */

undefined4 FUN_000244d4(int param_1)

{
  undefined4 uVar1;
  void *__s;
  void *__s_00;
  undefined1 auStack_218 [512];
  
  __s_00 = (void *)(param_1 + 0x3ec);
  __s = (void *)(param_1 + 0x846);
  uVar1 = 0xffffffff;
  if (*(char *)(param_1 + 0x846) != '\0') {
    FUN_0001cf7c();
    memset((void *)(param_1 + 0x36c),0,0x80);
    memset((void *)(param_1 + 0x2ec),0,0x80);
    memset(__s_00,0,0x80);
    *(undefined4 *)(param_1 + 0x4ec) = 0;
    memset(auStack_218,0,0x200);
    FUN_0001cf2c(*(undefined4 *)(param_1 + 0x2a4),auStack_218);
    FUN_0001cb10(__s,auStack_218,__s_00);
    memset(__s_00,0,0x80);
    *(undefined4 *)(param_1 + 0x4ec) = 0;
    FUN_000241d8(param_1,__s);
    memset(__s,0,0x20);
    FUN_0003b034(param_1,DAT_00024604 /* "FXO CALLING STATE" */,DAT_00024608,0xffffffff,1,0);
    if (*(char *)(*(int *)(param_1 + 0x5c4) + 0x24c) != '\0') {
      FUN_0003b0d4(param_1,DAT_0002460c /* "GSMDropCall" */,0);
      FUN_00029f0c(param_1,DAT_00024610 /* "GSMOutCall" */,0);
    }
    *(undefined1 *)(*(int *)(param_1 + 0x5c4) + 0x24c) = 0;
    uVar1 = 0;
  }
  return uVar1;
}


