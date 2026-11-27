/* 0001049c gsm_push_command_at_head */

void gsm_push_command_at_head(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  
  if (param_2 != 0) {
    iVar1 = cmd_create(param_2,param_3,0,0,0);
    if (iVar1 != 0) {
      datalist_insert(*(undefined4 *)(param_1 + 0x148),0,iVar1);
      return;
    }
  }
  return;
}


