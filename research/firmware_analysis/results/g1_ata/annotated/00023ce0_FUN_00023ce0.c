/* 00023ce0 FUN_00023ce0 */

undefined4 FUN_00023ce0(int param_1,undefined4 param_2,char *param_3)

{
  size_t sVar1;
  char *__s;
  
  FUN_0000b0ec(param_1 + 0x118,0);
  __s = (char *)(param_1 + 0x8c);
  FUN_0000b474(param_1 + 0x118);
  sVar1 = strlen(__s);
  if (sVar1 < 0x80) {
    strncat(__s,param_3,1);
  }
  FUN_0001da44(param_1,__s);
  FUN_00041600(*(undefined4 *)(param_1 + 0x66c),0xffffffff);
  FUN_0003b034(param_1,DAT_00023d70 /* "FXO CALLING STATE" */,DAT_00023d74,0x3c,1,0);
  return 0;
}


