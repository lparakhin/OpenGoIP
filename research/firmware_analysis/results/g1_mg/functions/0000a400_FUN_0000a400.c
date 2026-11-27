/* 0000a400 FUN_0000a400 */

undefined4 * FUN_0000a400(int *param_1,char *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  
  iVar3 = 0;
  puVar2 = (undefined4 *)*param_1;
  while( true ) {
    if (puVar2 == (undefined4 *)0x0) {
      return (undefined4 *)0x0;
    }
    iVar1 = strcmp((char *)*puVar2,param_2);
    iVar3 = iVar3 + 1;
    if (iVar1 == 0) break;
    puVar2 = (undefined4 *)param_1[iVar3];
  }
  return puVar2;
}


