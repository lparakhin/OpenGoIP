/* 00013da8 basest_lock */

void basest_lock(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = *(int *)(param_1 + 0x160);
  if (iVar5 == 0) {
    return;
  }
  if (*(int *)(param_1 + 0x18c) == 0) {
    return;
  }
  cVar1 = *(char *)(iVar5 + 0x98);
  if (cVar1 == '\0') {
    return;
  }
  if (cVar1 == '\x02') {
    uVar3 = DAT_00013e90 /* AT+GTBCCH=0 */;
    if (*DAT_00013e88 != 0) {
      uVar3 = DAT_00013e8c /* AT+QLOCKF=0 */;
    }
    gsm_push_command(param_1,uVar3,2000);
  }
  else {
    if (cVar1 != '\x01') {
      return;
    }
    iVar2 = basest_lock_list();
    if (iVar2 == 0) {
      return;
    }
    if (*(int *)(iVar5 + 0x4c) < 1) {
      return;
    }
    uVar3 = DAT_00013e90 /* AT+GTBCCH=0 */;
    if (*DAT_00013e88 != 0) {
      uVar3 = DAT_00013e8c /* AT+QLOCKF=0 */;
    }
    gsm_push_command(param_1,uVar3,2000);
    iVar4 = *(int *)(iVar5 + 0x54) + 1;
    uVar3 = *(undefined4 *)(iVar5 + *(int *)(iVar5 + 0x54) * 4 + 0x20);
    *(int *)(iVar5 + 0x54) = iVar4;
    iVar2 = iVar4;
    if (*(int *)(iVar5 + 0x4c) <= iVar4) {
      iVar2 = 0;
    }
    *(undefined4 *)(iVar5 + 0x9c) = uVar3;
    if (*(int *)(iVar5 + 0x4c) <= iVar4) {
      *(int *)(iVar5 + 0x54) = iVar2;
    }
    start_timer(*(undefined4 *)(iVar5 + 4),0xffffffff);
  }
  start_timer(*(undefined4 *)(iVar5 + 0x10),0xffffffff);
  return;
}


