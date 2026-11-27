/* 000417d0 FUN_000417d0 */

int FUN_000417d0(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  __pid_t _Var1;
  int iVar2;
  int iVar3;
  undefined4 local_28;
  undefined4 local_24;
  int local_20;
  
  iVar3 = 0;
  _Var1 = getpid();
  *DAT_00041884 = _Var1;
  iVar2 = 0x14;
  if (param_2 < 9) {
    do {
      local_24 = FUN_0004456c(param_3,1000);
      local_20 = FUN_000446dc(param_3,1000);
      iVar2 = param_2 + iVar3;
      local_20 = local_20 * 1000;
      iVar3 = iVar3 + 1;
      iVar2 = FUN_00041888(param_1,iVar2,&local_24,&local_28);
      if (iVar2 != 0x14) break;
    } while (param_2 + iVar3 < 9);
    if (iVar2 == 0) {
      iVar2 = FUN_00041d34(local_28,param_2,&local_24,param_4);
    }
  }
  return iVar2;
}


