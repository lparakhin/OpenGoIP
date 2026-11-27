/* 0000dbb8 FUN_0000dbb8 */

undefined4 * FUN_0000dbb8(int param_1,char *param_2,char *param_3)

{
  size_t __n;
  int iVar1;
  char *__s1;
  undefined4 *puVar2;
  
  if (param_2 == (char *)0x0) {
    return *(undefined4 **)(param_1 + DAT_0000dc40);
  }
  puVar2 = *(undefined4 **)(param_1 + DAT_0000dc40);
  __n = strlen(param_2);
  while( true ) {
    if (puVar2 == (undefined4 *)0x0) {
      return (undefined4 *)0x0;
    }
    __s1 = (char *)*puVar2;
    iVar1 = strncmp(__s1,param_2,__n);
    if ((iVar1 == 0) && (iVar1 = strcmp(__s1 + __n,param_3), iVar1 == 0)) break;
    puVar2 = (undefined4 *)puVar2[3];
  }
  return puVar2;
}


