/* 0001697c FUN_0001697c */

int FUN_0001697c(int param_1,void *param_2,size_t param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  socklen_t local_24;
  sockaddr sStack_20;
  
  iVar3 = 0;
  local_24 = 0x10;
  if (-1 < *(int *)(param_1 + 0xc)) {
    iVar3 = recvfrom(*(int *)(param_1 + 0xc),param_2,param_3,0,&sStack_20,&local_24);
    if (iVar3 < 0) {
      piVar1 = __errno_location();
      iVar3 = -*piVar1;
    }
    else if (sStack_20.sa_data._2_4_ != *(int *)(DAT_00016a30 + 4)) {
      memcpy((void *)(param_1 + 0x40),&sStack_20,local_24);
      iVar2 = *(int *)(param_1 + 0x74);
      if (*(int *)(iVar2 + 0x20) != 0) {
        *(undefined4 *)(iVar2 + 0x20) = 0;
        thunk_FUN_0001f920(*(undefined4 *)(iVar2 + 0x10));
      }
    }
  }
  return iVar3;
}


