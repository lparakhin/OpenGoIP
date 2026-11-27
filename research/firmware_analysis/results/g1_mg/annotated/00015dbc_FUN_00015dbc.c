/* 00015dbc FUN_00015dbc */

void FUN_00015dbc(int param_1,void *param_2,size_t param_3)

{
  if (*(int *)(param_1 + 0x78) == 0) {
    if (*(int *)*DAT_00015e4c == 0) {
      FUN_00012694(*(undefined4 *)(*(int *)(param_1 + 0x74) + 0x10),param_2,param_3,0,param_1 + 0x30
                   ,0x10);
    }
    else {
      FUN_000153bc(*(int *)*DAT_00015e4c,param_1,param_2,param_3,param_1 + 0x30,0x10);
    }
  }
  else {
    sendto(*(int *)(param_1 + 8),param_2,param_3,0,(sockaddr *)(param_1 + 0x30),0x10);
  }
  return;
}


