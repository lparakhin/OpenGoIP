/* 0001d45c FUN_0001d45c */

undefined4 FUN_0001d45c(int param_1)

{
  ssize_t sVar1;
  undefined4 uVar2;
  undefined4 local_14;
  undefined4 local_10;
  undefined2 local_c;
  
  local_c = 0;
  local_10 = 0;
  local_14 = 0x10000db;
  sVar1 = sendto(*(int *)(param_1 + 0xc),&local_14,10,0,(sockaddr *)(param_1 + 0x74),0x10);
  if (sVar1 < 0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


