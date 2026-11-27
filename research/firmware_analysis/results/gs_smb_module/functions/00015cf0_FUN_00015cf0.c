/* 00015cf0 FUN_00015cf0 */

undefined4 * FUN_00015cf0(char *param_1)

{
  char *__s1;
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)*DAT_00015d58;
  while( true ) {
    if (puVar2 == (undefined4 *)0x0) {
      return (undefined4 *)0x0;
    }
    __s1 = (char *)*puVar2;
    if ((__s1 == param_1) ||
       (((param_1 != (char *)0x0 && (__s1 != (char *)0x0)) &&
        (iVar1 = strcmp(__s1,param_1), iVar1 == 0)))) break;
    puVar2 = (undefined4 *)puVar2[5];
  }
  return puVar2;
}


