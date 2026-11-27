/* 00027f7c FUN_00027f7c */

undefined4 FUN_00027f7c(int param_1,undefined4 param_2,char *param_3)

{
  size_t sVar1;
  
  FUN_00027eec(param_1 + 0x114);
  FUN_0000bba0(param_1 + 0x114);
  sVar1 = strlen((char *)(param_1 + 0x8c));
  if (sVar1 < 0x80) {
    strncat((char *)(param_1 + 0x8c),param_3,1);
  }
  FUN_00027578(param_1,DAT_00027fe4 /* "FXO DIAL STATE" */,DAT_00027fe8,5,0,param_2);
  return 0;
}


