/* 00022498 FUN_00022498 */

void FUN_00022498(int param_1,void *param_2,size_t param_3)

{
  if (*(int *)(param_1 + 0x47c) == 0) {
    if (**(int **)(DAT_0002252c + 0x14) == 0) {
      FUN_0001f0e0(*(undefined4 *)(*(int *)(param_1 + 0x74) + 0x1c),param_2,param_3,0,param_1 + 0x40
                   ,0x10);
    }
    else {
      FUN_0001f8b0(*(undefined4 *)(*(int *)(param_1 + 0x74) + 0x1c));
    }
  }
  else {
    sendto(*(int *)(param_1 + 0xc),param_2,param_3,0,(sockaddr *)(param_1 + 0x40),0x10);
  }
  return;
}


