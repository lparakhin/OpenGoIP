/* 00015f0c FUN_00015f0c */

void FUN_00015f0c(int param_1,void *param_2,size_t param_3)

{
  if (*(int *)(param_1 + 0x7c) == 0) {
    if (*(int *)*DAT_00015f9c == 0) {
      FUN_00012694(*(undefined4 *)(*(int *)(param_1 + 0x74) + 0x18),param_2,param_3,0,param_1 + 0x40
                   ,0x10);
    }
    else {
      FUN_000153bc(*(int *)*DAT_00015f9c,param_1,param_2,param_3,param_1 + 0x40,0x10);
    }
  }
  else {
    sendto(*(int *)(param_1 + 0xc),param_2,param_3,0,(sockaddr *)(param_1 + 0x40),0x10);
  }
  return;
}


