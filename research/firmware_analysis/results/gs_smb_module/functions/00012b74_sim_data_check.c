/* 00012b74 sim_data_check */

void sim_data_check(int param_1,char *param_2,int param_3)

{
  char cVar1;
  code *UNRECOVERED_JUMPTABLE_00;
  bool bVar2;
  
  cVar1 = *(char *)(param_1 + 0x8a0);
  if (cVar1 == '\0') {
    return;
  }
  if ((((((cVar1 == '\x10' || cVar1 == -0x5c) || (cVar1 == '\x14')) || (cVar1 == -0x78)) ||
       (((cVar1 == -0x2a || (cVar1 == -0x24)) ||
        ((cVar1 == -0x5e || ((cVar1 == ' ' || (cVar1 == '$')))))))) || (cVar1 == '&')) ||
     (((cVar1 == '(' || (cVar1 == ',')) || (cVar1 == -0x3e)))) {
    bVar2 = *param_2 == cVar1;
  }
  else {
    if (((cVar1 != -0x50 && cVar1 != -0x40) && (cVar1 != '\x12')) &&
       ((cVar1 != -0x4e && (cVar1 != -0xe)))) goto LAB_00012c44;
    if (*param_2 != cVar1) goto LAB_00012c3c;
    bVar2 = param_3 == *(int *)(param_1 + 0x8a4) + 3;
  }
  if (!bVar2) {
LAB_00012c3c:
                    /* WARNING: Could not recover jumptable at 0x00012c40. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE_00)(0xffffffff);
    return;
  }
LAB_00012c44:
                    /* WARNING: Could not recover jumptable at 0x00012c48. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE_00)(0);
  return;
}


