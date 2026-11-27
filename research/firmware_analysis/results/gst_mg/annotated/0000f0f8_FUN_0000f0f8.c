/* 0000f0f8 FUN_0000f0f8 */

void FUN_0000f0f8(int param_1,undefined1 param_2)

{
  ssize_t sVar1;
  undefined2 local_10;
  undefined1 local_e;
  undefined2 local_a;
  
  local_a = 1;
  local_10 = 1;
  local_e = param_2;
  sVar1 = send(*(int *)(param_1 + 0x14),&local_10,3,0x100);
  if (sVar1 < 0) {
    FUN_0000ef94(param_1);
  }
  return;
}


