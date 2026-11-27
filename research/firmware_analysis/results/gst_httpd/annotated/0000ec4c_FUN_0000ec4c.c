/* 0000ec4c FUN_0000ec4c */

undefined4 FUN_0000ec4c(undefined4 param_1,char *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uStack_1c;
  
  uStack_1c = param_2;
  for (iVar2 = 0; iVar2 < param_3; iVar2 = iVar2 + 1) {
    do {
      iVar1 = FUN_0000ebb8(param_1,(int)&uStack_1c + 3);
      if (iVar1 < 1) {
        return 0;
      }
      if (uStack_1c._3_1_ == '\n') goto LAB_0000eca0;
    } while (uStack_1c._3_1_ == '\r');
    *param_2 = uStack_1c._3_1_;
    param_2 = param_2 + 1;
  }
LAB_0000eca0:
  *param_2 = '\0';
  return 1;
}


