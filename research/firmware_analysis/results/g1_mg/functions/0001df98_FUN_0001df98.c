/* 0001df98 FUN_0001df98 */

int FUN_0001df98(void *param_1,undefined4 param_2)

{
  undefined1 local_a;
  undefined1 local_9;
  
  local_9 = (undefined1)param_2;
  local_a = (undefined1)((uint)param_2 >> 8);
  memcpy(param_1,&local_a,2);
  return (int)param_1 + 2;
}


