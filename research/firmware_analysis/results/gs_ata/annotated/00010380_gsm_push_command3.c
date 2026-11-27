/* 00010380 gsm_push_command3 */

void gsm_push_command3(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = getcmd();
  if (iVar1 == 0) {
    return;
  }
  gsm_push_command(param_1,iVar1,param_3);
  return;
}


