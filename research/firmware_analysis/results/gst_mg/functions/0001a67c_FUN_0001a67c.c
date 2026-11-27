/* 0001a67c FUN_0001a67c */

void FUN_0001a67c(undefined4 param_1,undefined2 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)malloc(0x14);
  if (puVar1 == (undefined4 *)0x0) {
    return;
  }
  puVar1[2] = 0;
  puVar1[3] = 0;
  puVar1[4] = 0;
  *puVar1 = DAT_0001a6bc;
  puVar1[1] = param_1;
  *(undefined2 *)((int)puVar1 + 0x12) = param_2;
  return;
}


