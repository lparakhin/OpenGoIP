/* 000167ec FUN_000167ec */

int FUN_000167ec(int param_1,void *param_2,size_t param_3)

{
  int *piVar1;
  int iVar2;
  
  if (((0x1d < *(int *)(*(int *)(param_1 + 0x74) + 0x14)) ||
      (iVar2 = 0, *(int *)(*(int *)(param_1 + 0x74) + 0x1c) == 0)) &&
     (iVar2 = sendto(*(int *)(param_1 + 8),param_2,param_3,0,(sockaddr *)(param_1 + 0x30),0x10),
     iVar2 < 0)) {
    piVar1 = __errno_location();
    iVar2 = -*piVar1;
  }
  return iVar2;
}


