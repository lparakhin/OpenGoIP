/* 000116e8 FUN_000116e8 */

void FUN_000116e8(int param_1)

{
  undefined4 local_18;
  
  local_18 = 1;
  setsockopt(param_1,1,9,&local_18,4);
  local_18 = 6;
  setsockopt(param_1,1,0xc,&local_18,4);
  return;
}


