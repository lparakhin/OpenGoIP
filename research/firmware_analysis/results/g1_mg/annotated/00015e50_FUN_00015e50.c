/* 00015e50 FUN_00015e50 */

void FUN_00015e50(int param_1,void *param_2,size_t param_3)

{
  sockaddr *__addr;
  socklen_t local_24;
  sockaddr sStack_20;
  
  __addr = (sockaddr *)(param_1 + 0x30);
  local_24 = 0x10;
  if ((*(uint *)(param_1 + 4) & 0x10) == 0) {
    __addr = &sStack_20;
  }
  if (*(int *)(param_1 + 0x78) == 0) {
    if (*(int *)*DAT_00015f08 == 0) {
      FUN_00012a90(*(undefined4 *)(*(int *)(param_1 + 0x74) + 0x10),param_2,param_3,0,__addr,
                   &local_24);
    }
    else {
      FUN_00012c70(*(undefined4 *)(*(int *)(param_1 + 0x74) + 0x10),param_2,param_3,0,__addr,
                   &local_24);
    }
  }
  else {
    recvfrom(*(int *)(param_1 + 8),param_2,param_3,0,__addr,&local_24);
  }
  return;
}


