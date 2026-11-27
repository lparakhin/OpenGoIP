/* 0000dc10 FUN_0000dc10 */

void FUN_0000dc10(int param_1,undefined4 param_2)

{
  int iVar1;
  
  if (*DAT_0000dd98 == 0) {
    if (*(int *)(param_1 + 0x16c) == 0) {
      if (*DAT_0000dd9c != 0) {
        FUN_00009d44(param_1,DAT_0000dda0 /* "AT+QLOCKF=0" */,2000,DAT_0000dd9c,param_1,param_2);
        FUN_00009da8(param_1,DAT_0000dda4 /* "AT+QENG?" */,0xffffffff,DAT_0000dda8 /* "+QENG" */,0,0xffffffff);
        *(undefined4 *)(*(int *)(param_1 + 0x16c) + 0xc4) = 1;
        FUN_00055218(*(undefined4 *)(*(int *)(param_1 + 0x16c) + 0x1c),0xffffffff);
        return;
      }
      FUN_00009d44(param_1,DAT_0000ddac /* "AT+GTBCCH=0" */,2000,DAT_0000dd9c,param_1,param_2);
      FUN_00009da8(param_1,DAT_0000ddb0 /* "AT+GTBCCH=?" */,0xffffffff,DAT_0000ddb4 /* "+BCCH" */,0,0xffffffff);
    }
    else {
      iVar1 = *(int *)(*(int *)(param_1 + 0x16c) + 0xc0);
      if (*DAT_0000dd9c == 0) {
        if (iVar1 == 0) {
          FUN_00009d44(param_1,DAT_0000ddac /* "AT+GTBCCH=0" */,2000,0,param_1,param_2);
        }
        *(undefined4 *)(*(int *)(param_1 + 0x16c) + 0xc0) = 1;
        FUN_00009da8(param_1,DAT_0000ddb0 /* "AT+GTBCCH=?" */,0xffffffff,DAT_0000ddb4 /* "+BCCH" */,0,0xffffffff);
      }
      else {
        if (iVar1 == 0) {
          FUN_00009d44(param_1,DAT_0000dda0 /* "AT+QLOCKF=0" */,2000,0,param_1,param_2);
        }
        *(undefined4 *)(*(int *)(param_1 + 0x16c) + 0xc0) = 1;
        FUN_00009da8(param_1,DAT_0000dda4 /* "AT+QENG?" */,0xffffffff,DAT_0000dda8 /* "+QENG" */,0,0xffffffff);
        *(undefined4 *)(*(int *)(param_1 + 0x16c) + 0xc4) = 1;
        FUN_00055218(*(undefined4 *)(*(int *)(param_1 + 0x16c) + 0x1c),0xffffffff);
      }
      if (*(char *)(*(int *)(param_1 + 0x16c) + 0x98) == '\x02') {
        FUN_0000dac0(param_1);
        return;
      }
    }
  }
  return;
}


