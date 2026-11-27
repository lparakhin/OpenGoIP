/* 0000dafc FUN_0000dafc */

uint FUN_0000dafc(int param_1,uint param_2)

{
  long lVar1;
  int iVar2;
  
  param_2 = param_2 & 0xff;
  if (param_2 != 0) {
    lVar1 = random();
    iVar2 = FUN_000246a8(lVar1,param_2);
    param_2 = *(uint *)(param_1 + iVar2 * 4);
  }
  return param_2;
}


