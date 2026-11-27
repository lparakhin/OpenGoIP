/* 00040134 FUN_00040134 */

undefined4 FUN_00040134(int param_1,int param_2)

{
  undefined4 uVar1;
  char acStack_74 [100];
  
  sprintf(acStack_74,DAT_000401c0 /* "AT+CCWA=1,%d,1" */,param_2);
  if (param_2 == 1) {
    *(undefined4 *)(param_1 + 0x1c8) = 1;
    uVar1 = DAT_000401c8 /* "CCWA" */;
  }
  else {
    *(undefined4 *)(param_1 + 0x1c8) = 0;
    uVar1 = DAT_000401c8 /* "CCWA" */;
    if (param_2 == 2) {
      uVar1 = DAT_000401c4 /* "+CCWA" */;
    }
  }
  FUN_00009da8(param_1,acStack_74,0xffffffff,uVar1,0xd,0xffffffff);
  return 0;
}


