/* 0001c9e8 start_timer */

undefined4 start_timer(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 local_20;
  
  remove_timer(param_1);
  puVar1 = (undefined4 *)malloc(0x14);
  if (puVar1 == (undefined4 *)0x0) {
    local_20 = 0xffffffff;
  }
  else {
    *puVar1 = param_1;
    puVar1[3] = param_2;
    local_20 = add_timer(puVar1);
  }
  return local_20;
}


