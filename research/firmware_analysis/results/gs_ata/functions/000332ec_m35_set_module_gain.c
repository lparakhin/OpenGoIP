/* 000332ec m35_set_module_gain */

void m35_set_module_gain(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = DAT_00033390;
  if (1 < *(int *)(*(int *)(param_1 + 0x10c) + 0x2ac)) {
    uVar1 = DAT_00033394;
  }
  gsm_push_command(param_1,uVar1,1000);
  if ((*DAT_00033398 != 0) && (*DAT_0003339c != 0)) {
    uVar1 = DAT_000333a0;
    if (1 < *(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) % 4) {
      uVar1 = DAT_000333a4;
    }
    gsm_push_command(param_1,uVar1,1000);
  }
  gsm_push_command(param_1,DAT_000333a8,1000);
  gsm_push_command(param_1,DAT_000333ac,1000);
  return;
}


