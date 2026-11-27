/* 0002e4c0 FUN_0002e4c0 */

undefined4 FUN_0002e4c0(int param_1,int param_2)

{
  undefined4 uVar1;
  char acStack_74 [100];
  
  sprintf(acStack_74,DAT_0002e530 /* "AT+CCWA=1,%d,1" */,param_2);
  if (param_2 == 1) {
    *(undefined4 *)(param_1 + 0x1c0) = 1;
  }
  else {
    *(undefined4 *)(param_1 + 0x1c0) = 0;
  }
  uVar1 = DAT_0002e534 /* "+CCWA" */;
  if (param_2 != 2) {
    uVar1 = DAT_0002e538 /* "CCWA" */;
  }
  FUN_00009db4(param_1,acStack_74,0xffffffff,uVar1,0xd);
  return 0;
}


