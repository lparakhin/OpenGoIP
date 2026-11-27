/* 0000cbe8 FUN_0000cbe8 */

void FUN_0000cbe8(int param_1,undefined1 param_2)

{
  ssize_t sVar1;
  undefined1 local_10;
  undefined1 local_f;
  undefined1 local_e;
  
  local_f = 0;
  local_10 = 1;
  local_e = param_2;
  sVar1 = send(*(int *)(param_1 + 0x3c),&local_10,3,0x100);
  if (sVar1 < 0) {
    FUN_0000b2c8(param_1);
  }
  return;
}


