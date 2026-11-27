/* 00033b94 FUN_00033b94 */

int FUN_00033b94(int param_1,int *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  timeval local_1c;
  
  iVar4 = 0;
  iVar3 = param_3;
  if (*(int *)(param_1 + 0x500) != 0 && param_3 == 0) {
    iVar3 = 1;
  }
  gettimeofday(&local_1c,(__timezone_ptr_t)0x0);
  iVar2 = local_1c.tv_sec - *param_2;
  if (DAT_00033c40 < (local_1c.tv_usec - param_2[1]) + 1000000) {
    iVar2 = iVar2 + 1;
  }
  if (param_3 < iVar2) {
    iVar4 = iVar2 - param_3;
  }
  iVar1 = iVar2;
  if (0 < iVar2) {
    iVar1 = iVar4;
  }
  if ((0 < iVar1) && (iVar1 = FUN_0004456c(param_3,0x3c), iVar4 < iVar1 + 0x32)) {
    iVar3 = iVar2;
  }
  return iVar3;
}


