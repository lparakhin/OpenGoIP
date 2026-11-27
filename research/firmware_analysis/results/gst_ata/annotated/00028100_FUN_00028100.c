/* 00028100 FUN_00028100 */

undefined4 FUN_00028100(int param_1,undefined4 param_2,char *param_3)

{
  size_t sVar1;
  char *__s;
  
  __s = (char *)(param_1 + 0x8c);
  sVar1 = strlen(__s);
  FUN_00027eec(param_1 + 0x114);
  FUN_0000bba0(param_1 + 0x114);
  if (*(char *)(param_1 + sVar1 + 0x8b) != '*') {
    sVar1 = strlen(__s);
    if (sVar1 < 0x80) {
      strncat(__s,param_3,1);
    }
    FUN_00027578(param_1,DAT_00028184 /* "FXO DIAL STATE" */,DAT_00028188,5,0);
  }
  return 0;
}


