/* 0003129c FUN_0003129c */

int FUN_0003129c(int param_1,void *param_2,size_t param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined1 auStack_418 [1028];
  
  iVar1 = *(int *)(param_1 + 0x110);
  if (iVar1 != 0) {
    memcpy(auStack_418,param_2,param_3);
    auStack_418[param_3] = 10;
    iVar3 = 0;
    auStack_418[param_3 + 1] = 0;
    while( true ) {
      iVar1 = *(int *)(param_1 + 0x110);
      iVar1 = sendto(*(int *)(iVar1 + 0x88),auStack_418,param_3 + 1,0x40,(sockaddr *)(iVar1 + 4),
                     *(socklen_t *)(iVar1 + 0x84));
      if (-1 < iVar1) break;
      piVar2 = __errno_location();
      if ((*piVar2 != 0xb) || (iVar3 == 5)) {
        return -1;
      }
      iVar3 = iVar3 + 1;
    }
  }
  return iVar1;
}


