/* 000267f4 FUN_000267f4 */

undefined4 FUN_000267f4(int *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  bool bVar3;
  
  puVar1 = (undefined4 *)malloc(8);
  *puVar1 = 0;
  puVar1[1] = 0;
  if (puVar1 == (undefined4 *)0x0) {
    return 0xffffffff;
  }
  iVar2 = param_1[2];
  *puVar1 = param_2;
  bVar3 = iVar2 != 0;
  if (bVar3) {
    *(undefined4 **)(iVar2 + 4) = puVar1;
  }
  if (!bVar3) {
    param_1[2] = (int)puVar1;
  }
  if (bVar3) {
    param_1[2] = (int)puVar1;
  }
  else {
    param_1[1] = (int)puVar1;
  }
  *param_1 = *param_1 + 1;
  return 0;
}


