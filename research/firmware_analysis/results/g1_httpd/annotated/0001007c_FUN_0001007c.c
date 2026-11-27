/* 0001007c FUN_0001007c */

undefined4 * FUN_0001007c(int param_1,int param_2,char *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = *(undefined4 **)(param_2 + 0xc);
  while( true ) {
    if (puVar2 == (undefined4 *)0x0) {
      return (undefined4 *)0x0;
    }
    if ((puVar2[1] - 5 < 2) ||
       (((*param_3 == '\0' && (puVar2[2] != 0)) ||
        (iVar1 = strcmp((char *)*puVar2,param_3), iVar1 == 0)))) break;
    puVar2 = (undefined4 *)puVar2[7];
  }
  if (puVar2 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  *(undefined4 **)(param_1 + DAT_000100f4) = puVar2;
  return puVar2;
}


