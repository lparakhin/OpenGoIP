/* 0004de34 FUN_0004de34 */

undefined4 FUN_0004de34(int param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  puVar3 = *(undefined4 **)(param_1 + 8);
  if (puVar3 == (undefined4 *)0x0) {
    return 0xffffffff;
  }
  while( true ) {
    if ((char *)*puVar3 == (char *)0x0) {
      return 0xffffffff;
    }
    iVar1 = strcasecmp((char *)*puVar3,param_2);
    if (iVar1 == 0) break;
    puVar3 = puVar3 + 2;
  }
  uVar2 = (*(code *)puVar3[1])(param_1,param_2,param_3,(code *)puVar3[1],param_4);
  return uVar2;
}


