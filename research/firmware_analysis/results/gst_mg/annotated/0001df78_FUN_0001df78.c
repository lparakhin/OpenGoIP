/* 0001df78 FUN_0001df78 */

void FUN_0001df78(int param_1)

{
  undefined4 local_1c [2];
  
  local_1c[0] = 1;
  setsockopt(param_1,1,9,local_1c,4);
  local_1c[0] = 6;
  setsockopt(param_1,1,0xc,local_1c,4);
  return;
}


