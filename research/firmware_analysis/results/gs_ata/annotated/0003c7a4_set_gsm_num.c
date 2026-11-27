/* 0003c7a4 set_gsm_num */

undefined4 set_gsm_num(int param_1,int param_2)

{
  undefined4 uVar1;
  char acStack_30 [32];
  
  uVar1 = 0xffffffff;
  if (param_2 != 0) {
    printf(DAT_0003c800 /* num %s \n */);
    sprintf(acStack_30,DAT_0003c804 /* L%d_GSM_NUMBER */,*(int *)(param_1 + 0x2ac) + 1);
    setsyscfg(acStack_30,param_2);
    syscfg_save();
    uVar1 = 0;
  }
  return uVar1;
}


