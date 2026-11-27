/* 000103b0 gsm_push_command4 */

void gsm_push_command4(int param_1,int param_2,undefined4 param_3,undefined4 param_4,
                      undefined1 param_5,undefined4 param_6)

{
  int iVar1;
  
  if (param_2 != 0) {
    iVar1 = cmd_create(param_2,param_3,param_4,param_5,param_6);
    *(undefined4 *)(iVar1 + 0x10) = param_6;
    if (iVar1 != 0) {
      datalist_append(*(undefined4 *)(param_1 + 0x148));
      return;
    }
  }
  return;
}


