/* 0001d4c0 FUN_0001d4c0 */

void FUN_0001d4c0(int param_1)

{
  undefined4 local_1c [2];
  
  local_1c[0] = 1;
  setsockopt(param_1,6,1,local_1c,4);
  setsockopt(param_1,6,0xc,local_1c,4);
  setsockopt(param_1,1,9,local_1c,4);
  return;
}


