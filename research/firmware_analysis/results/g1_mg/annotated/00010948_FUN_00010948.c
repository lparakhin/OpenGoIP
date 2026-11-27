/* 00010948 FUN_00010948 */

undefined4 FUN_00010948(int param_1)

{
  ssize_t sVar1;
  undefined4 uVar2;
  undefined4 local_18;
  undefined4 local_14;
  undefined1 local_10;
  undefined1 local_f;
  
  local_14 = 0;
  local_10 = 0;
  local_f = 0;
  local_18 = 0x10001db;
  sVar1 = sendto(*(int *)(param_1 + 0xc),&local_18,10,0,(sockaddr *)(param_1 + 0x74),0x10);
  if (sVar1 < 0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


