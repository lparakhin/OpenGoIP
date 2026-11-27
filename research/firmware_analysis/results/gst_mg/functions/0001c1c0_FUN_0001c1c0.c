/* 0001c1c0 FUN_0001c1c0 */

undefined4 FUN_0001c1c0(int param_1)

{
  ssize_t sVar1;
  undefined4 uVar2;
  undefined4 local_1c;
  undefined4 local_18;
  undefined2 local_14;
  
  local_14 = 0;
  local_18 = 0;
  local_1c = 0x10001db;
  sVar1 = sendto(*(int *)(param_1 + 0xc),&local_1c,10,0,(sockaddr *)(param_1 + 0x74),0x10);
  if (sVar1 < 0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


