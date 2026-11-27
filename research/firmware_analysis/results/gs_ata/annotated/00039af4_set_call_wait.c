/* 00039af4 set_call_wait */

undefined4 set_call_wait(int param_1,int param_2)

{
  undefined4 uVar1;
  char acStack_74 [100];
  
  sprintf(acStack_74,DAT_00039b64 /* AT+CCWA=1,%d,1 */,param_2);
  if (param_2 == 1) {
    *(undefined4 *)(param_1 + 0x1a8) = 1;
  }
  else {
    *(undefined4 *)(param_1 + 0x1a8) = 0;
  }
  uVar1 = DAT_00039b68 /* +CCWA */;
  if (param_2 != 2) {
    uVar1 = DAT_00039b6c /* CCWA */;
  }
  gsm_push_command2(param_1,acStack_74,0xffffffff,uVar1,0xd);
  return 0;
}


