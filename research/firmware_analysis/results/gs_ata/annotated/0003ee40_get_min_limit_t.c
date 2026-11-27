/* 0003ee40 get_min_limit_t */

int get_min_limit_t(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 8);
  iVar2 = *(int *)(param_1 + 0x10);
  if (iVar1 == -1) {
    return iVar2;
  }
  if (iVar2 == -1) {
    return iVar1;
  }
  if (iVar2 <= iVar1) {
    iVar1 = iVar2;
  }
  return iVar1;
}


