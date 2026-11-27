/* 00021204 FUN_00021204 */

int FUN_00021204(int param_1,void *param_2,size_t param_3)

{
  int iVar1;
  int *piVar2;
  
  if ((*(int *)(*(int *)(param_1 + 0x74) + 0x14) < 0x1e) &&
     (*(int *)(*(int *)(param_1 + 0x74) + 0x1c) != 0)) {
    iVar1 = 0;
  }
  else {
    iVar1 = sendto(*(int *)(param_1 + 8),param_2,param_3,0,(sockaddr *)(param_1 + 0x30),0x10);
    if (iVar1 < 0) {
      piVar2 = __errno_location();
      iVar1 = -*piVar2;
    }
  }
  return iVar1;
}


