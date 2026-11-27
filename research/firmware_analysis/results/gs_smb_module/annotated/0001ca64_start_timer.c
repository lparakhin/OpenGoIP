/* 0001ca64 start_timer */

undefined4 start_timer(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  remove_timer();
  puVar1 = (undefined4 *)malloc(0x14);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = param_1;
    puVar1[3] = param_2;
    uVar2 = add_timer();
    return uVar2;
  }
  return 0xffffffff;
}


