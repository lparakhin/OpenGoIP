/* 00010f10 do_next_sms */

void do_next_sms(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  
  if (((param_2[9] != 0) || (param_2[2] != 0)) &&
     (iVar1 = *(int *)(param_1 + 0xfd4), iVar2 = iVar1, iVar1 != 0)) {
    do {
      if ((*(int *)(iVar2 + 0xc) == *param_2) && (*(int *)(iVar2 + 0xcfc) == 0)) {
        param_2[8] = *(int *)(iVar2 + 0xcf0);
        *(undefined4 *)(iVar2 + 0xcfc) = 1;
        param_2[9] = 1;
        *(int **)(iVar2 + 4) = param_2;
        iVar1 = *(int *)(iVar2 + 0xc);
        goto LAB_00010fd8;
      }
      iVar2 = *(int *)(iVar2 + 0xd08);
    } while (iVar2 != 0);
    while (iVar2 = iVar1, iVar2 != 0) {
      if ((*(int *)(iVar2 + 0xc) == 0) && (*(int *)(iVar2 + 0xcfc) == 0)) {
        param_2[8] = *(int *)(iVar2 + 0xcf0);
        *(undefined4 *)(iVar2 + 0xcfc) = 1;
        param_2[9] = 1;
        *(int **)(iVar2 + 4) = param_2;
        iVar1 = *param_2;
        *(int *)(iVar2 + 0xc) = iVar1;
LAB_00010fd8:
        send_sms(param_1,iVar1,*(undefined1 *)(iVar2 + 0xe5),*(undefined4 *)(iVar2 + 0x9c),
                 iVar2 + 0xa4,*(uint *)(iVar2 + 0xe4) >> 0x10,*(undefined4 *)(iVar2 + 0xcec),
                 iVar2 + 0xe8);
        return;
      }
      iVar1 = *(int *)(iVar2 + 0xd08);
    }
  }
  return;
}


