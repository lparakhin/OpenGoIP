/* 00011150 FUN_00011150 */

int FUN_00011150(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  __pid_t _Var1;
  int iVar2;
  int iVar3;
  undefined4 local_28;
  undefined4 local_24;
  int local_20;
  
  iVar3 = 0;
  _Var1 = getpid();
  *DAT_00011204 = _Var1;
  iVar2 = 0x14;
  if (param_2 < 9) {
    do {
      local_24 = FUN_0001206c(param_3,1000);
      local_20 = FUN_000121dc(param_3,1000);
      iVar2 = param_2 + iVar3;
      local_20 = local_20 * 1000;
      iVar3 = iVar3 + 1;
      iVar2 = FUN_00011208(param_1,iVar2,&local_24,&local_28);
      if (iVar2 != 0x14) break;
    } while (param_2 + iVar3 < 9);
    if (iVar2 == 0) {
      iVar2 = FUN_000116b4(local_28,param_2,&local_24,param_4);
    }
  }
  return iVar2;
}


