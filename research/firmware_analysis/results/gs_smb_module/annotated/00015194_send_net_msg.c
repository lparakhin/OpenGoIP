/* 00015194 send_net_msg */

void send_net_msg(int *param_1,char *param_2,size_t param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (param_1 != (int *)0x0) {
    iVar1 = param_1[2];
    if ((*(int *)(iVar1 + 0x46c) == 0) && (*param_2 == -1)) {
      uVar2 = 1;
    }
    else if ((*(int *)(iVar1 + 0x46c) == 1) && (*param_2 == '\x10')) {
      uVar2 = 2;
    }
    else {
      iVar3 = *(int *)(iVar1 + 0x46c);
      if (iVar3 == 2) {
        *param_2 = '\x11';
        uVar2 = 3;
        iVar1 = param_1[2];
      }
      else {
        if (iVar3 == 3) {
          *param_2 = -0x12;
        }
        uVar2 = 0;
        if (iVar3 == 3) {
          iVar1 = param_1[2];
        }
      }
    }
    *(undefined4 *)(iVar1 + 0x46c) = uVar2;
    write(*param_1,param_2,param_3);
    return;
  }
  return;
}


