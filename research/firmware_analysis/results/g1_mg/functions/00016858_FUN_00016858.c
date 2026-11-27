/* 00016858 FUN_00016858 */

int FUN_00016858(int param_1,void *param_2,size_t param_3)

{
  int *piVar1;
  int iVar2;
  
  if (((0x1d < *(int *)(*(int *)(param_1 + 0x74) + 0x18)) ||
      (iVar2 = 0, *(int *)(*(int *)(param_1 + 0x74) + 0x20) == 0)) &&
     (iVar2 = sendto(*(int *)(param_1 + 0xc),param_2,param_3,0,(sockaddr *)(param_1 + 0x40),0x10),
     iVar2 < 0)) {
    piVar1 = __errno_location();
    iVar2 = -*piVar1;
  }
  return iVar2;
}


