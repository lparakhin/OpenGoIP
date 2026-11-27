/* 00045698 qnstrcmp */

void qnstrcmp(char *param_1,uint param_2,char *param_3,uint param_4)

{
  code *UNRECOVERED_JUMPTABLE_00;
  
  if (param_2 != param_4) {
    return;
  }
  if (param_2 == 0) {
    return;
  }
  if ((*param_1 == *param_3) && (param_1[param_2 - 1] == param_3[param_2 - 1])) {
    if (param_2 < 3) {
                    /* WARNING: Could not recover jumptable at 0x000456ec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE_00)();
      return;
    }
    if (param_1[param_2 >> 1] == param_3[param_2 >> 1]) {
      strncmp(param_1 + 1,param_3 + 1,param_2 - 2);
      return;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x0004571c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE_00)(0xffffffff);
  return;
}


