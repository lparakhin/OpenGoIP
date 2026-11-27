/* 00034d28 gsm_clir_setting */

void gsm_clir_setting(int param_1)

{
  char *__s1;
  int iVar1;
  undefined4 uVar2;
  
  __s1 = (char *)get_syscfg(DAT_00034d80 /* L%d_CALLER_ANONYMOUS */,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1);
  if (__s1 != (char *)0x0) {
    iVar1 = strcmp(__s1,DAT_00034d84);
    uVar2 = DAT_00034d8c /* AT+CLIR=1 */;
    if (iVar1 == 0) goto LAB_00034d78;
  }
  uVar2 = DAT_00034d90 /* AT+CLIR=0 */;
LAB_00034d78:
  gsm_push_command(param_1,uVar2,DAT_00034d88);
  return;
}


