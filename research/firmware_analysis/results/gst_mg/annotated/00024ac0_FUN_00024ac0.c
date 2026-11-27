/* 00024ac0 FUN_00024ac0 */

undefined4 * FUN_00024ac0(char *param_1)

{
  int iVar1;
  char *__s1;
  undefined4 *puVar2;
  
  puVar2 = *(undefined4 **)(DAT_00024b1c + 0x10);
  while (((puVar2 != (undefined4 *)0x0 && (__s1 = (char *)*puVar2, __s1 != param_1)) &&
         ((param_1 == (char *)0x0 ||
          ((__s1 == (char *)0x0 || (iVar1 = strcmp(__s1,param_1), iVar1 != 0))))))) {
    puVar2 = (undefined4 *)puVar2[5];
  }
  return puVar2;
}


