/* 0004dcb8 FUN_0004dcb8 */

undefined4 FUN_0004dcb8(int param_1,char *param_2)

{
  int iVar1;
  
  iVar1 = strcmp(DAT_0004dd78 /* "*00" */,param_2);
  if (((iVar1 == 0) || (iVar1 = strcmp(DAT_0004dd80 /* "*01" */,param_2), iVar1 == 0)) ||
     (iVar1 = strcmp(DAT_0004dd88 /* "*02" */,param_2), iVar1 == 0)) {
    FUN_0004d9d0(param_1);
  }
  else {
    iVar1 = strcmp(DAT_0004dd94 /* "*10" */,param_2);
    if (iVar1 != 0) {
      return 0;
    }
    FUN_00046690(*(undefined4 *)(param_1 + 0x298),1);
    FUN_0000bb50(param_1 + 0x114,0x1f);
    usleep(DAT_0004dd98);
    FUN_0000bb50(param_1 + 0x114,0xffffffff);
  }
  return 2;
}


