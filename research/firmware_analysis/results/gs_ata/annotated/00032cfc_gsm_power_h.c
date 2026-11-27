/* 00032cfc gsm_power_h */

void gsm_power_h(int param_1)

{
  char *__s;
  size_t sVar1;
  int iVar2;
  ulong uVar3;
  char acStack_34 [32];
  
  uVar3 = 2000;
  sprintf(acStack_34,DAT_00032e3c /* LINE%d_%s */,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1,DAT_00032e38 /* GSM_MODULE */);
  setsyscfg(acStack_34,DAT_00032e40);
  *(undefined4 *)(param_1 + 0x20c) = 0;
  stop_timer(*(undefined4 *)(param_1 + 0x128));
  write_gpio(*(int *)(param_1 + 0x10c) + 0x118,*(undefined4 *)(param_1 + 0x208),1);
  *(undefined4 *)(param_1 + 0x18c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x194) = 0;
  *(undefined1 *)(param_1 + 0x22e) = 0;
  *(undefined1 *)(param_1 + 0x229) = 0;
  *(undefined4 *)(param_1 + 0x21c) = 0;
  *(undefined4 *)(param_1 + 0x8e4) = 0;
  *(undefined4 *)(param_1 + 400) = 0;
  unix_write(*(undefined4 *)(param_1 + 0x10c),DAT_00032e44 /* HWF */,3);
  clear_cmd_list(param_1);
  __s = (char *)getsyscfg(DAT_00032e48 /* PWON_INT */);
  if ((__s == (char *)0x0) || (sVar1 = strlen(__s), sVar1 == 0)) {
    iVar2 = strncmp((char *)(param_1 + 0x1d8),DAT_00032e4c /* G610 */,4);
    if ((iVar2 == 0) || (*DAT_00032e50 != 0)) {
      uVar3 = 1000;
    }
  }
  else {
    uVar3 = strtoul(__s,(char **)0x0,0);
  }
  if (*DAT_00032e54 != 0) {
    uVar3 = 2000;
  }
  _ata_load_state(param_1,DAT_00032e5c /* GSM INIT STATE */,DAT_00032e60,uVar3 | 0x40000000,1,DAT_00032e58 /* GSMPWL */);
  return;
}


