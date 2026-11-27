/* 00015fa0 FUN_00015fa0 */

void FUN_00015fa0(int param_1,void *param_2,size_t param_3)

{
  socklen_t local_c;
  
  local_c = 0x10;
  if (*(int *)(param_1 + 0x7c) == 0) {
    if (*(int *)*DAT_00016038 == 0) {
      FUN_00012a90(*(undefined4 *)(*(int *)(param_1 + 0x74) + 0x18),param_2,param_3,0,param_1 + 0x40
                   ,&local_c);
    }
    else {
      FUN_00012c70(*(undefined4 *)(*(int *)(param_1 + 0x74) + 0x18),param_2,param_3,0,param_1 + 0x40
                   ,&local_c);
    }
  }
  else {
    recvfrom(*(int *)(param_1 + 0xc),param_2,param_3,0,(sockaddr *)(param_1 + 0x40),&local_c);
  }
  return;
}


