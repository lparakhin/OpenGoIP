/* 00013e94 basest_lock2 */

void basest_lock2(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0x160);
  if ((((iVar3 == 0) || (*(int *)(param_1 + 0x18c) == 0)) || (*(char *)(iVar3 + 0x98) == '\0')) ||
     (*(int *)(iVar3 + 0xa4) == 0)) {
    return;
  }
  unix_write(*(undefined4 *)(param_1 + 0x10c),DAT_00014008,2);
  unix_write(*(undefined4 *)(param_1 + 0x10c),DAT_0001400c /* HWF */,3);
  gsm_push_command3(param_1,1,0xffffffff);
  start_timer(*(undefined4 *)(iVar3 + 0x1c),0xffffffff);
  if (*(char *)(iVar3 + 0x98) == '\x02') {
    uVar2 = DAT_00014018 /* AT+GTBCCH=0 */;
    if (*DAT_00014010 != 0) {
      uVar2 = DAT_00014014 /* AT+QLOCKF=0 */;
    }
    gsm_push_command(param_1,uVar2,2000);
  }
  else {
    iVar1 = basest_lock_list(param_1);
    if (iVar1 == 0) {
      return;
    }
    if (*(int *)(iVar3 + 0x4c) < 1) {
      return;
    }
    uVar2 = DAT_00014018 /* AT+GTBCCH=0 */;
    if (*DAT_00014010 != 0) {
      uVar2 = DAT_00014014 /* AT+QLOCKF=0 */;
    }
    gsm_push_command(param_1,uVar2,2000);
    *(undefined4 *)(iVar3 + 0x9c) = *(undefined4 *)(iVar3 + *(int *)(iVar3 + 0x54) * 4 + 0x20);
    __debug_log(4,DAT_00014020 /* basest_lock2 */,DAT_00014024 /* basest.c */,0xdb,DAT_0001401c /* channel%d basest locking to %d */,
                *(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1,*(undefined4 *)(iVar3 + 0x9c));
    iVar1 = *(int *)(iVar3 + 0x54) + 1;
    *(int *)(iVar3 + 0x54) = iVar1;
    if (*(int *)(iVar3 + 0x4c) <= iVar1) {
      *(undefined4 *)(iVar3 + 0x54) = 0;
    }
    start_timer(*(undefined4 *)(iVar3 + 4),0xffffffff);
  }
  start_timer(*(undefined4 *)(iVar3 + 0x10),0xffffffff);
  return;
}


