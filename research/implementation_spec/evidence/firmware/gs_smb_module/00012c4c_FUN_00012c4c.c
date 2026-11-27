/* 00012c4c FUN_00012c4c */

void FUN_00012c4c(int param_1,char *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  bool bVar6;
  
  if (*(int *)(param_1 + 0x20) == 0) {
    iVar1 = -(param_3 * 2 + 0x23U & 0xfffffffc);
    if (*DAT_00012d84 != 0) {
      iVar3 = *(int *)(param_1 + 0x8b0);
      if ((iVar3 != 0 && param_3 == 1) && (*param_2 == ';')) {
        *(undefined4 *)(param_1 + 0x8b0) = 0;
        uVar4 = 1;
LAB_00012d04:
        *(undefined4 *)(param_1 + 0x8ac) = uVar4;
        return;
      }
      bVar6 = iVar3 != 0;
      if (bVar6) {
        iVar3 = param_3 + -1;
      }
      if ((((bVar6 && param_3 != 1) && iVar3 < 0 == (bVar6 && SBORROW4(param_3,1))) &&
          (*param_2 == ';')) || (*(int *)(param_1 + 0x8ac) == 1)) {
        uVar4 = 0;
        *(undefined4 *)(param_1 + 0x8b0) = 0;
        goto LAB_00012d04;
      }
    }
    iVar3 = sprintf(&stack0xffffffd4 + iVar1,DAT_00012d88 /* AT+SIMDATA=" */);
    iVar5 = 0;
    if (0 < param_3) {
      do {
        iVar2 = sprintf(&stack0xffffffd4 + iVar3 + iVar1,DAT_00012d8c /* %02x */,(uint)(byte)param_2[iVar5]);
        iVar5 = iVar5 + 1;
        iVar3 = iVar3 + iVar2;
      } while (iVar5 < param_3);
    }
    iVar5 = sprintf(&stack0xffffffd4 + iVar3 + iVar1,DAT_00012d90);
    (&stack0xffffffd4)[iVar3 + iVar5 + iVar1] = 0;
    unix_write(param_1,&stack0xffffffd4 + iVar1,iVar3 + iVar5);
  }
  else {
    queue_msg();
  }
  handle_sim_response(param_1);
  return;
}


