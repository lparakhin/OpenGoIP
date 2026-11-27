/* 0001a3ec FUN_0001a3ec */

undefined2 * FUN_0001a3ec(void *param_1)

{
  undefined2 *puVar1;
  undefined1 local_18;
  undefined1 local_17;
  undefined1 local_16;
  undefined1 local_15;
  undefined1 local_14;
  undefined1 local_13;
  
  local_18 = 0;
  local_17 = 0;
  local_16 = 0;
  local_15 = 0;
  local_14 = 0;
  local_13 = 0;
  puVar1 = (undefined2 *)memcmp(param_1,&local_18,6);
  if (puVar1 != (undefined2 *)0x0) {
    puVar1 = (undefined2 *)malloc(0x10);
    *puVar1 = 2;
    memcpy(puVar1 + 2,param_1,4);
    memcpy(puVar1 + 1,(void *)((int)param_1 + 4),2);
  }
  return puVar1;
}


