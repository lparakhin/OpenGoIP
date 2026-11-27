/* 00035318 set_cops */

void set_cops(int param_1)

{
  char *__s;
  size_t sVar1;
  char acStack_78 [32];
  char acStack_58 [64];
  
  __s = (char *)get_syscfg(DAT_000353d8,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1);
  stop_timer(*(undefined4 *)(param_1 + 0x164));
  if ((*DAT_000353dc == 0) && (*(char *)(param_1 + 0x22a) != '\0' && __s != (char *)0x0)) {
    sVar1 = strlen(__s);
    if (sVar1 != 0) {
      sprintf(acStack_58,DAT_000353e0,__s);
      gsm_push_command2(param_1,acStack_58,0xffffffff,DAT_000353e4,0);
      sprintf(acStack_78,DAT_000353e8,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1,DAT_000353ec);
      setsyscfg(acStack_78,DAT_000353f0);
    }
  }
  return;
}


