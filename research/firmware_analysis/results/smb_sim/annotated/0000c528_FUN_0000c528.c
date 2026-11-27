/* 0000c528 FUN_0000c528 */

void FUN_0000c528(undefined4 *param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  char acStack_34 [32];
  
  memset(acStack_34,0,0x20);
  sprintf(acStack_34,DAT_0000c5a4 /* "S%d_P" */,*param_1);
  uVar1 = DAT_0000c5ac;
  if (param_2 == 0) {
    uVar1 = DAT_0000c5a8;
  }
  FUN_0001565c(acStack_34,uVar1);
  FUN_0000c4ac(param_1[0x124],param_2);
  if (param_3 != 0) {
    param_1[0x127] = (uint)(param_2 == 0);
  }
  return;
}


