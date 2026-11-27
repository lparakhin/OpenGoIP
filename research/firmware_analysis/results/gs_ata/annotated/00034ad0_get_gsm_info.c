/* 00034ad0 get_gsm_info */

void get_gsm_info(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar3 = *DAT_00034bd8;
  iVar1 = *(int *)(param_1 + 0x19c) + 1;
  *(int *)(param_1 + 0x19c) = iVar1;
  uVar4 = *(undefined4 *)(param_1 + 0x148);
  if (iVar3 == 0) {
    uVar2 = __modsi3(iVar1,5);
    *(undefined4 *)(param_1 + 0x19c) = uVar2;
    iVar1 = datalist_size(uVar4);
    if (1 < iVar1) goto LAB_00034bc8;
    iVar1 = *(int *)(param_1 + 0x19c);
    if (iVar1 != 2 && iVar1 != 0) {
      if (iVar1 != 3 && iVar1 != 1) {
        if ((iVar1 == 4) && (gsm_push_command(param_1,DAT_00034bdc /* AT+CGREG? */,0xffffffff), *DAT_00034be0 == 0))
        {
          gsm_push_command(param_1,DAT_00034be4 /* AT+CGATT? */,0xffffffff);
        }
        goto LAB_00034bc8;
      }
      goto LAB_00034b80;
    }
LAB_00034b68:
    uVar4 = 5;
  }
  else {
    *(int *)(param_1 + 0x19c) = iVar1 % 4;
    iVar1 = datalist_size(uVar4);
    if (1 < iVar1) goto LAB_00034bc8;
    iVar1 = *(int *)(param_1 + 0x19c);
    if (iVar1 == 2 || iVar1 == 0) goto LAB_00034b68;
    if (iVar1 != 3 && iVar1 != 1) goto LAB_00034bc8;
LAB_00034b80:
    uVar4 = 4;
  }
  gsm_push_command3(param_1,uVar4,0xffffffff);
LAB_00034bc8:
  start_timer(*(undefined4 *)(param_1 + 0x110),1);
  return;
}


