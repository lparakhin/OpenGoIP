/* 00031e74 FUN_00031e74 */

undefined4 FUN_00031e74(int param_1,char *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  char *__s1;
  
  puVar2 = (undefined4 *)(param_1 + 0xae0);
  do {
    puVar2 = puVar2 + 1;
    __s1 = (char *)*puVar2;
    if (__s1 != (char *)0x0) {
      iVar1 = strcmp(__s1,param_2);
      if (iVar1 == 0) {
        return 1;
      }
      iVar1 = FUN_00023f40(param_1,param_2,__s1);
      if (iVar1 != 0) {
        return 1;
      }
    }
    if (puVar2 == (undefined4 *)(param_1 + 0xee0)) {
      return 0;
    }
  } while( true );
}


