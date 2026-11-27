/* 00010fa0 FUN_00010fa0 */

void FUN_00010fa0(int param_1)

{
  undefined4 local_18;
  
  local_18 = 1;
  setsockopt(param_1,6,1,&local_18,4);
  setsockopt(param_1,6,0xc,&local_18,4);
  setsockopt(param_1,1,9,&local_18,4);
  return;
}


