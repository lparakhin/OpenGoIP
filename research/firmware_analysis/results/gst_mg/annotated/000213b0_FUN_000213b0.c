/* 000213b0 FUN_000213b0 */

int FUN_000213b0(int param_1,void *param_2,size_t param_3)

{
  int *piVar1;
  int iVar2;
  sockaddr sStack_24;
  socklen_t local_14;
  
  local_14 = 0x10;
  if (*(int *)(param_1 + 8) < 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = recvfrom(*(int *)(param_1 + 8),param_2,param_3,0,&sStack_24,&local_14);
    if (iVar2 < 0) {
      piVar1 = __errno_location();
      iVar2 = -*piVar1;
    }
    else if (sStack_24.sa_data._2_4_ != *(int *)(DAT_00021458 + 4)) {
      memcpy((void *)(param_1 + 0x30),&sStack_24,local_14);
      if (*(int *)(*(int *)(param_1 + 0x74) + 0x1c) != 0) {
        *(undefined4 *)(*(int *)(param_1 + 0x74) + 0x1c) = 0;
        thunk_FUN_0002c524(*(undefined4 *)(*(int *)(param_1 + 0x74) + 0xc));
      }
    }
  }
  return iVar2;
}


