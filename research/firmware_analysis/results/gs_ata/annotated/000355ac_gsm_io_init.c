/* 000355ac gsm_io_init */

void gsm_io_init(int param_1)

{
  char *__s;
  size_t sVar1;
  int iVar2;
  ulong uVar3;
  
  uVar3 = 5;
  power_pin_set();
  if ((*(uint *)(param_1 + 0x204) & 0x8000) != 0) {
    vpdsp_gpio_config(*(int *)(param_1 + 0x10c) + 0x118);
  }
  __s = (char *)get_syscfg(DAT_000356e4 /* GSM%d_PW */,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1);
  if ((__s != (char *)0x0) && (sVar1 = strlen(__s), sVar1 != 0)) {
    uVar3 = strtoul(__s,(char **)0x0,0);
  }
  *(ulong *)(param_1 + 0x208) = uVar3;
  if ((uVar3 & 0x8000) != 0) {
    vpdsp_gpio_config(*(int *)(param_1 + 0x10c) + 0x118,uVar3);
  }
  iVar2 = gsm_down(*(undefined4 *)(*(int *)(param_1 + 0x10c) + 0x2ac));
  if (iVar2 != 0) {
    iVar2 = *DAT_000356e8;
    if (iVar2 != 0) {
      iVar2 = 1;
    }
    write_gpio(*(int *)(param_1 + 0x10c) + 0x118,*(undefined4 *)(param_1 + 0x204),iVar2);
    uart_enable(*(undefined4 *)(*(int *)(param_1 + 0x10c) + 0x5bc),0);
    write_gpio(*(int *)(param_1 + 0x10c) + 0x118,*(undefined4 *)(param_1 + 0x208),1);
    iVar2 = *(int *)(*(int *)(param_1 + 0x10c) + 0x114);
    if (iVar2 != 0) {
      ata_emit_event(iVar2,DAT_000356ec /* HookUp */,0);
      return;
    }
    return;
  }
  write_gpio(*(int *)(param_1 + 0x10c) + 0x118,*(undefined4 *)(param_1 + 0x204),*DAT_000356e8 == 0);
  uart_enable(*(undefined4 *)(*(int *)(param_1 + 0x10c) + 0x5bc),1);
  write_gpio(*(int *)(param_1 + 0x10c) + 0x118,*(undefined4 *)(param_1 + 0x208),0);
  return;
}


