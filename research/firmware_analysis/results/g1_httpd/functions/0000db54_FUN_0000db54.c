/* 0000db54 FUN_0000db54 */

undefined4 * FUN_0000db54(int param_1,char *param_2)

{
  size_t __n;
  int iVar1;
  undefined4 *puVar2;
  
  if (param_2 == (char *)0x0) {
    return *(undefined4 **)(param_1 + DAT_0000dbb4);
  }
  puVar2 = *(undefined4 **)(param_1 + DAT_0000dbb4);
  while( true ) {
    if (puVar2 == (undefined4 *)0x0) {
      return (undefined4 *)0x0;
    }
    __n = strlen(param_2);
    iVar1 = strncmp((char *)*puVar2,param_2,__n);
    if (iVar1 == 0) break;
    puVar2 = (undefined4 *)puVar2[3];
  }
  return puVar2;
}


