/* 0002145c FUN_0002145c */

int FUN_0002145c(int param_1,void *param_2,size_t param_3)

{
  int *piVar1;
  int iVar2;
  sockaddr sStack_24;
  socklen_t local_14;
  
  local_14 = 0x10;
  if (*(int *)(param_1 + 0xc) < 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = recvfrom(*(int *)(param_1 + 0xc),param_2,param_3,0,&sStack_24,&local_14);
    if (iVar2 < 0) {
      piVar1 = __errno_location();
      iVar2 = -*piVar1;
    }
    else if (sStack_24.sa_data._2_4_ != *(int *)(DAT_00021504 + 4)) {
      memcpy((void *)(param_1 + 0x40),&sStack_24,local_14);
      if (*(int *)(*(int *)(param_1 + 0x74) + 0x20) != 0) {
        *(undefined4 *)(*(int *)(param_1 + 0x74) + 0x20) = 0;
        thunk_FUN_0002c524(*(undefined4 *)(*(int *)(param_1 + 0x74) + 0x10));
      }
    }
  }
  return iVar2;
}


