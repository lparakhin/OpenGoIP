/* 000168c4 FUN_000168c4 */

int FUN_000168c4(int param_1,void *param_2,size_t param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  socklen_t local_24;
  sockaddr sStack_20;
  
  iVar3 = 0;
  local_24 = 0x10;
  if (-1 < *(int *)(param_1 + 8)) {
    iVar3 = recvfrom(*(int *)(param_1 + 8),param_2,param_3,0,&sStack_20,&local_24);
    if (iVar3 < 0) {
      piVar1 = __errno_location();
      iVar3 = -*piVar1;
    }
    else if (sStack_20.sa_data._2_4_ != *(int *)(DAT_00016978 + 4)) {
      memcpy((void *)(param_1 + 0x30),&sStack_20,local_24);
      iVar2 = *(int *)(param_1 + 0x74);
      if (*(int *)(iVar2 + 0x1c) != 0) {
        *(undefined4 *)(iVar2 + 0x1c) = 0;
        thunk_FUN_0001f920(*(undefined4 *)(iVar2 + 0xc));
      }
    }
  }
  return iVar3;
}


