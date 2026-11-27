/* 0002d58c FUN_0002d58c */

int FUN_0002d58c(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  __pid_t _Var1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iStack_34;
  int iStack_30;
  undefined4 local_2c [2];
  
  _Var1 = getpid();
  iVar4 = (int)((longlong)param_3 * (longlong)DAT_0002d63c >> 0x26) - (param_3 >> 0x1f);
  *(__pid_t *)(DAT_0002d640 + 4) = _Var1;
  iVar3 = param_2;
  do {
    if (8 < iVar3) {
      return 0x14;
    }
    iStack_34 = iVar4;
    iStack_30 = (param_3 + iVar4 * -1000) * 1000;
    iVar2 = FUN_0002d0bc(param_1,iVar3,&iStack_34,local_2c);
    iVar3 = iVar3 + 1;
  } while (iVar2 == 0x14);
  if (iVar2 == 0) {
    iVar2 = FUN_0002cc1c(local_2c[0],param_2,&iStack_34,param_4);
  }
  return iVar2;
}


