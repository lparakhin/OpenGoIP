/* 00010278 gsm_push_command */

void gsm_push_command(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  if (param_2 != 0) {
    iVar1 = cmd_create(param_2,param_3,0,0,0);
    if (iVar1 != 0) {
      if (param_3 == 0) {
        datalist_insert(*(undefined4 *)(param_1 + 0x148),0);
        return;
      }
      datalist_append(*(undefined4 *)(param_1 + 0x148),iVar1,iVar1);
      return;
    }
  }
  return;
}


