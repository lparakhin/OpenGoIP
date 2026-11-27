/* 0001febc FUN_0001febc */

int FUN_0001febc(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  __pid_t _Var1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 local_30;
  undefined4 local_2c;
  int local_28;
  
  iVar6 = 0;
  _Var1 = getpid();
  *DAT_0001ff80 = _Var1;
  iVar2 = 0x14;
  if (param_2 < 9) {
    uVar3 = FUN_0002155c(param_3,1000);
    iVar4 = FUN_000216cc(param_3,1000);
    iVar5 = param_2;
    do {
      iVar6 = iVar6 + 1;
      local_2c = uVar3;
      local_28 = iVar4 * 1000;
      iVar2 = FUN_0001ff84(param_1,iVar5,&local_2c,&local_30);
      iVar5 = param_2 + iVar6;
      if (iVar2 != 0x14) break;
    } while (iVar5 < 9);
    if (iVar2 == 0) {
      iVar2 = FUN_0002041c(local_30,param_2,&local_2c,param_4);
    }
  }
  return iVar2;
}


