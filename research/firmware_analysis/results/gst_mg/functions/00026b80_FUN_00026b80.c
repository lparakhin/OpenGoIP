/* 00026b80 FUN_00026b80 */

undefined4 * FUN_00026b80(undefined4 *param_1,char *param_2)

{
  int iVar1;
  
  if (param_1 != (undefined4 *)0x0) {
    do {
      iVar1 = strcmp((char *)*param_1,param_2);
      if (iVar1 == 0) {
        return param_1;
      }
      param_1 = (undefined4 *)param_1[3];
    } while (param_1 != (undefined4 *)0x0);
  }
  return param_1;
}


