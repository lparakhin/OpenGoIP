/* 0004626c FUN_0004626c */

undefined8 FUN_0004626c(int param_1,int *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  timeval local_20;
  int iStack_18;
  
  iVar4 = param_3;
  if ((param_3 == 0) && (iVar4 = *(int *)(param_1 + 0x508), *(int *)(param_1 + 0x508) != 0)) {
    iVar4 = 1;
  }
  local_20.tv_sec = param_1;
  local_20.tv_usec = (__suseconds_t)param_2;
  iStack_18 = param_3;
  gettimeofday(&local_20,(__timezone_ptr_t)0x0);
  iVar3 = local_20.tv_sec - *param_2;
  if (DAT_000462fc < local_20.tv_usec + (1000000 - param_2[1])) {
    iVar3 = iVar3 + 1;
  }
  if (param_3 < iVar3) {
    iVar2 = iVar3 - param_3;
  }
  else {
    iVar2 = 0;
  }
  iVar1 = iVar2;
  if (0 < iVar2) {
    iVar1 = iVar3;
  }
  if ((0 < iVar1) && (iVar1 = FUN_00058548(param_3,0x3c), iVar2 < iVar1 + 0x32)) {
    iVar4 = iVar3;
  }
  return CONCAT44(local_20.tv_sec,iVar4);
}


