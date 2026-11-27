/* 00013b70 basest_lock_fixed */

void basest_lock_fixed(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x160);
  if (iVar2 == 0) {
    return;
  }
  if (*(int *)(param_1 + 0x18c) == 0) {
    return;
  }
  if (*(int *)(iVar2 + 0x9c) == 0) {
    return;
  }
  if (*(char *)(iVar2 + 0x98) != '\x02') {
    return;
  }
  uVar1 = DAT_00013bdc /* AT+GTBCCH=0 */;
  if (*DAT_00013bd4 != 0) {
    uVar1 = DAT_00013bd8 /* AT+QLOCKF=0 */;
  }
  gsm_push_command(param_1,uVar1,2000);
  start_timer(*(undefined4 *)(iVar2 + 0x10),0xffffffff);
  return;
}


