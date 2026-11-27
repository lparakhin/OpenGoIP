/* 00055c9c FUN_00055c9c */

int FUN_00055c9c(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  __pid_t _Var1;
  undefined4 uVar2;
  int iVar3;
  int extraout_r1;
  int iVar4;
  undefined4 uStack_34;
  int iStack_30;
  undefined4 local_2c [2];
  
  _Var1 = getpid();
  *(__pid_t *)(DAT_00055d4c + 4) = _Var1;
  uVar2 = FUN_00058548(param_3,1000);
  FUN_00058768(param_3,1000);
  iVar4 = param_2;
  do {
    if (8 < iVar4) {
      return 0x14;
    }
    uStack_34 = uVar2;
    iStack_30 = extraout_r1 * 1000;
    iVar3 = FUN_00055850(param_1,iVar4,&uStack_34,local_2c);
    iVar4 = iVar4 + 1;
  } while (iVar3 == 0x14);
  if (iVar3 == 0) {
    iVar3 = FUN_00055430(local_2c[0],param_2,&uStack_34,param_4);
  }
  return iVar3;
}


