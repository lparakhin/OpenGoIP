/* 0002235c FUN_0002235c */

void FUN_0002235c(int param_1,void *param_2,size_t param_3)

{
  socklen_t local_c [2];
  
  local_c[0] = 0x10;
  if (*(int *)(param_1 + 0x47c) == 0) {
    if (**(int **)(DAT_000223f8 + 0x14) == 0) {
      FUN_0001f518(*(undefined4 *)(*(int *)(param_1 + 0x74) + 0x1c),param_2,param_3,0,param_1 + 0x40
                   ,local_c);
    }
    else {
      FUN_0001fba8(*(undefined4 *)(*(int *)(param_1 + 0x74) + 0x1c));
    }
  }
  else {
    recvfrom(*(int *)(param_1 + 0xc),param_2,param_3,0,(sockaddr *)(param_1 + 0x40),local_c);
  }
  return;
}


