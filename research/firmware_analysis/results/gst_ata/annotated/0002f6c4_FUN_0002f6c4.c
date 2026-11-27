/* 0002f6c4 FUN_0002f6c4 */

undefined4 FUN_0002f6c4(int param_1,undefined4 param_2,char *param_3)

{
  int iVar1;
  size_t sVar2;
  char *__s;
  
  FUN_00027eec(param_1 + 0x114);
  __s = (char *)(param_1 + 0x8c);
  FUN_0000bba0(param_1 + 0x114);
  iVar1 = FUN_0002f65c(param_1,__s);
  if (iVar1 != 0) {
    sVar2 = strlen(__s);
    if (sVar2 < 0x80) {
      strncat(__s,param_3,1);
    }
    FUN_00025e60(param_1,__s);
    FUN_00055218(*(undefined4 *)(param_1 + 0x6b4),0xffffffff);
    FUN_00027578(param_1,DAT_0002f758 /* "FXO CALLING STATE" */,DAT_0002f75c,0x3c,1);
  }
  return 0;
}


