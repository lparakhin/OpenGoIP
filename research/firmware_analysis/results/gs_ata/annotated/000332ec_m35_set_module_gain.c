/* 000332ec m35_set_module_gain */

void m35_set_module_gain(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = DAT_00033390 /* AT+CLVL=25 */;
  if (1 < *(int *)(*(int *)(param_1 + 0x10c) + 0x2ac)) {
    uVar1 = DAT_00033394 /* AT+CLVL=10 */;
  }
  gsm_push_command(param_1,uVar1,1000);
  if ((*DAT_00033398 != 0) && (*DAT_0003339c != 0)) {
    uVar1 = DAT_000333a0 /* AT+QMIC=0,8 */;
    if (1 < *(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) % 4) {
      uVar1 = DAT_000333a4 /* AT+QMIC=0,1 */;
    }
    gsm_push_command(param_1,uVar1,1000);
  }
  gsm_push_command(param_1,DAT_000333a8 /* AT+QSIDET=0 */,1000);
  gsm_push_command(param_1,DAT_000333ac /* AT+QTONEDET=1 */,1000);
  return;
}


