/* 00012d4c FUN_00012d4c */

int FUN_00012d4c(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined1 auStack_74 [96];
  
  if (param_3 == 0) {
    param_3 = DAT_00012db0;
  }
  FUN_00011488(auStack_74);
  FUN_000129dc(auStack_74,param_1,param_2);
  FUN_00012ac0(param_3,auStack_74);
  memset(auStack_74,0,0x60);
  return param_3;
}


