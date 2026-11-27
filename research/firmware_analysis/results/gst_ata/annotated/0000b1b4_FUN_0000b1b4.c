/* 0000b1b4 FUN_0000b1b4 */

void FUN_0000b1b4(int param_1,char *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  size_t __n;
  int iVar3;
  
  iVar1 = FUN_00023848(*(undefined4 *)(param_1 + 0x154));
  while( true ) {
    if (iVar1 == 0) {
      return;
    }
    puVar2 = (undefined4 *)FUN_00023860(iVar1);
    if (puVar2 == (undefined4 *)0x0) break;
    iVar1 = FUN_00023858(iVar1);
    __n = strlen(param_2);
    iVar3 = strncasecmp((char *)*puVar2,param_2,__n);
    if (iVar3 == 0) {
      FUN_00023630(*(undefined4 *)(param_1 + 0x154),puVar2);
      FUN_00009d10(puVar2);
    }
  }
  return;
}


