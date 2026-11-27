/* 0000dacc FUN_0000dacc */

int FUN_0000dacc(int param_1,int param_2,int param_3)

{
  long lVar1;
  int iVar2;
  
  iVar2 = param_3 * param_1 - param_3 * param_2;
  if (iVar2 < 1) {
    iVar2 = param_3 * 5;
  }
  lVar1 = random();
  iVar2 = FUN_000246a8(lVar1,iVar2);
  return param_3 * param_2 + iVar2;
}


