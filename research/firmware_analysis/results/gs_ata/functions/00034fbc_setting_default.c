/* 00034fbc setting_default */

void setting_default(int param_1)

{
  int *piVar1;
  int *piVar2;
  char *__s1;
  int iVar3;
  undefined4 uVar4;
  
  stop_timer(*(undefined4 *)(param_1 + 0x130));
  __s1 = (char *)getsyscfg(DAT_00035228);
  if ((__s1 != (char *)0x0) && (iVar3 = strcmp(__s1,DAT_0003522c), iVar3 == 0)) {
    return;
  }
  piVar1 = DAT_00035238;
  if ((*(int *)(param_1 + 0x18c) == 1) &&
     ((((*DAT_00035230 != 0 || (*DAT_00035234 != 0)) || (*DAT_00035238 != 0)) ||
      (*DAT_0003523c != 0)))) {
    iVar3 = *DAT_00035238;
    *(undefined4 *)(param_1 + 0x224) = 1;
    piVar2 = DAT_00035240;
    if (iVar3 == 0) {
      if (*DAT_0003523c == 0) {
        gsm_push_command(param_1,DAT_00035244,0xffffffff);
        if (*piVar2 == 0) {
          gsm_push_command(param_1,DAT_00035248,0xffffffff);
          gsm_push_command(param_1,DAT_0003524c,0xffffffff);
          gsm_push_command(param_1,DAT_00035250,0xffffffff);
          gsm_push_command(param_1,DAT_00035254,1000);
        }
        uVar4 = DAT_0003525c;
        if (*piVar2 != 0) {
          uVar4 = DAT_00035258;
        }
        gsm_push_command(param_1,uVar4,1000);
      }
      if ((*piVar1 == 0) && (*DAT_0003523c == 0)) {
        gsm_push_command(param_1,DAT_00035260,0xffffffff);
      }
    }
    gsm_set_cnmi(param_1);
    gsm_push_command(param_1,DAT_00035264,0xffffffff);
    if ((*piVar1 == 0) && (*DAT_0003523c == 0)) {
      gsm_push_command(param_1,DAT_00035268,DAT_0003526c);
    }
    piVar1 = DAT_00035240;
    if (((*DAT_00035240 != 0) ||
        (gsm_push_command2(param_1,DAT_00035274,0xffffffff,DAT_00035270,0), *piVar1 != 0)) ||
       (gsm_push_command(param_1,DAT_00035278,0xffffffff), *piVar1 != 0)) {
      gsm_push_command(param_1,DAT_0003527c,0xffffffff);
    }
    gsm_clir_setting(param_1);
    if ((*DAT_00035280 == 0) && (*(int *)(param_1 + 0x154) != 0)) {
      gsm_push_command(param_1,DAT_00035284,0xffffffff);
    }
    gsm_push_command(param_1,DAT_00035288,0xffffffff);
    set_module_gain(param_1);
    if (*(char *)(param_1 + 0x230) != '\0') {
      gsm_push_command(param_1,DAT_0003528c,0xffffffff);
    }
  }
  start_timer(*(undefined4 *)(param_1 + 0x130),0xffffffff);
  return;
}


