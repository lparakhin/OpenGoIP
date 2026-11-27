/* 0002119c FUN_0002119c */

int FUN_0002119c(int param_1,void *param_2,size_t param_3)

{
  int iVar1;
  int *piVar2;
  
  if ((*(int *)(*(int *)(param_1 + 0x74) + 0x18) < 0x1e) &&
     (*(int *)(*(int *)(param_1 + 0x74) + 0x20) != 0)) {
    iVar1 = 0;
  }
  else {
    iVar1 = sendto(*(int *)(param_1 + 0xc),param_2,param_3,0,(sockaddr *)(param_1 + 0x40),0x10);
    if (iVar1 < 0) {
      piVar2 = __errno_location();
      iVar1 = -*piVar2;
    }
  }
  return iVar1;
}


