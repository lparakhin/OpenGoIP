/* 00026b40 gsm_status_led_create */

void gsm_status_led_create(int param_1)

{
  char *__s;
  size_t sVar1;
  ulong uVar2;
  undefined4 uVar3;
  
  __s = (char *)get_syscfg(DAT_00026bf0 /* GSM%d_ST_LED */,*(int *)(param_1 + 0x2ac) + 1);
  if (__s != (char *)0x0) {
    sVar1 = strlen(__s);
    if (sVar1 != 0) {
      uVar2 = strtoul(__s,(char **)0x0,0);
      uVar3 = DAT_00026bf4 /* led_id=%x */;
      *(ulong *)(param_1 + 0x5b8) = uVar2;
      __debug_log(4,DAT_00026c00 /* gsm_status_led_create */,DAT_00026bfc /* fxo.c */,DAT_00026bf8,uVar3,uVar2);
      uVar3 = create_led(*(undefined4 *)(param_1 + 0x5b8),param_1 + 0x118);
      *(undefined4 *)(param_1 + 0x114) = uVar3;
      if ((*(uint *)(param_1 + 0x5b8) & 0x8000) != 0) {
        vpdsp_gpio_config(param_1 + 0x118,*(uint *)(param_1 + 0x5b8));
        return;
      }
    }
  }
  return;
}


