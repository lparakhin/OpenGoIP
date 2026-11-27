/* 00012d78 FUN_00012d78 */

int FUN_00012d78(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined1 auStack_74 [96];
  
  if (param_3 == 0) {
    param_3 = DAT_00012ddc;
  }
  FUN_000114b4(auStack_74);
  FUN_00012a08(auStack_74,param_1,param_2);
  FUN_00012aec(param_3,auStack_74);
  memset(auStack_74,0,0x60);
  return param_3;
}


