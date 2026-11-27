/* 00013c18 basest_lock_list */

undefined4 basest_lock_list(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  
  iVar5 = *(int *)(param_1 + 0x160);
  if ((*(int *)(iVar5 + 0x8c) < 1) || (iVar2 = *(int *)(iVar5 + 0x88), iVar2 == 0)) {
LAB_00013d84:
    uVar1 = 0xffffffff;
  }
  else {
    if (iVar2 == 1) {
      uVar1 = DAT_00013d98 /* AT+GTBCCH=0 */;
      if (*DAT_00013d90 != 0) {
        uVar1 = DAT_00013d94 /* AT+QLOCKF=0 */;
      }
      uVar4 = *(undefined4 *)(iVar5 + *(int *)(iVar5 + 0x90) * 4 + 0x5c);
      gsm_push_command(param_1,uVar1,2000);
      iVar3 = *(int *)(iVar5 + 0x90) + 1;
      *(int *)(iVar5 + 0x90) = iVar3;
      iVar2 = iVar3;
      if (*(int *)(iVar5 + 0x8c) <= iVar3) {
        iVar2 = 0;
      }
      *(undefined4 *)(iVar5 + 0x9c) = uVar4;
      if (*(int *)(iVar5 + 0x8c) <= iVar3) {
        *(int *)(iVar5 + 0x90) = iVar2;
      }
    }
    else {
      if (iVar2 != 2) goto LAB_00013d84;
      uVar1 = DAT_00013d98 /* AT+GTBCCH=0 */;
      if (*DAT_00013d90 != 0) {
        uVar1 = DAT_00013d94 /* AT+QLOCKF=0 */;
      }
      gsm_push_command(param_1,uVar1,2000);
      iVar2 = 0;
      if (0 < *(int *)(iVar5 + 0x50)) {
        do {
          uVar1 = DAT_00013d9c /* code=%d */;
          uVar4 = *(undefined4 *)(iVar5 + *(int *)(iVar5 + 0x54) * 4 + 0x20);
          *(int *)(iVar5 + 0x54) = *(int *)(iVar5 + 0x54) + 1;
          iVar2 = iVar2 + 1;
          __debug_log(4,DAT_00013da0 /* basest_lock_list */,DAT_00013da4 /* basest.c */,0x91,uVar1,uVar4);
          if (*(int *)(iVar5 + 0x50) <= *(int *)(iVar5 + 0x54)) {
            *(undefined4 *)(iVar5 + 0x54) = 0;
          }
          iVar3 = bstlist_cmp(iVar5,uVar4);
          if (iVar3 == 0) {
            if (*(int *)(iVar5 + 0x58) < *(int *)(iVar5 + 0x4c)) {
              iVar2 = *(int *)(iVar5 + 0x58) + 1;
              *(int *)(iVar5 + 0x58) = iVar2;
              if (*(int *)(iVar5 + 0x4c) <= iVar2) {
                *(undefined4 *)(iVar5 + 0x54) = 0;
                *(undefined4 *)(iVar5 + 0x58) = 0;
              }
              *(undefined4 *)(iVar5 + 0x9c) = uVar4;
              break;
            }
          }
        } while (iVar2 < *(int *)(iVar5 + 0x50));
      }
    }
    start_timer(*(undefined4 *)(iVar5 + 4),0xffffffff);
    start_timer(*(undefined4 *)(iVar5 + 0x10),0xffffffff);
    uVar1 = 0;
  }
  return uVar1;
}


