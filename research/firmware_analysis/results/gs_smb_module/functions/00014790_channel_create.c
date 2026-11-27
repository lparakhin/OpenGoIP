/* 00014790 channel_create */

undefined4
channel_create(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
              undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  if (param_1 != 2) {
    uVar2 = uart_create(param_3);
  }
  iVar1 = cli_create(uVar2,param_2,param_4,param_5,param_6,param_7,param_8);
  if (iVar1 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


