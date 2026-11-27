/* 0000b728 FUN_0000b728 */

undefined4 * FUN_0000b728(int *param_1,char *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)*param_1;
  while ((puVar2 != (undefined4 *)0x0 && (iVar1 = strcmp((char *)*puVar2,param_2), iVar1 != 0))) {
    param_1 = param_1 + 1;
    puVar2 = (undefined4 *)*param_1;
  }
  return puVar2;
}


