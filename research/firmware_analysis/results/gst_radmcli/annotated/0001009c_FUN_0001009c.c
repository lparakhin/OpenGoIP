/* 0001009c FUN_0001009c */

undefined4 FUN_0001009c(int param_1,int param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  
  if (param_3 < param_1) {
LAB_000100dc:
    uVar1 = 1;
  }
  else {
    if (param_3 <= param_1) {
      if (param_4 < param_2) goto LAB_000100dc;
      if (param_4 <= param_2) {
        return 0;
      }
    }
    uVar1 = 0xffffffff;
  }
  return uVar1;
}


