/* 00014d84 module_state_moning2 */

void module_state_moning2(int param_1)

{
  char *__s1;
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  puVar3 = *(undefined4 **)(param_1 + 8);
  stop_timer(*(undefined4 *)(param_1 + 4));
  __s1 = (char *)get_syscfg(DAT_00014e00 /* LINE%d_GSM_STATUS */,*puVar3);
  if (__s1 == (char *)0x0) {
    return;
  }
  iVar1 = strcmp(__s1,DAT_00014e04 /* LOGIN */);
  if (iVar1 == 0) {
    return;
  }
  if (*(char *)(puVar3 + 0x22a) != '\0') {
    return;
  }
  cli_type_check(puVar3);
  unix_write(puVar3,DAT_00014e08 /* MHRB */,4);
  uVar2 = *(undefined4 *)(param_1 + 4);
  **(undefined4 **)(puVar3[0x224] + 4) = DAT_00014e0c;
  start_timer(uVar2,0xffffffff);
  return;
}


