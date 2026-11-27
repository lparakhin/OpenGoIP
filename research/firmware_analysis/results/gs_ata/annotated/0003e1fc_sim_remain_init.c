/* 0003e1fc sim_remain_init */

void sim_remain_init(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  char acStack_48 [32];
  char acStack_28 [32];
  
  iVar2 = *(int *)(param_1 + 0x298);
  if (((iVar2 == 0) || (*(int *)(iVar2 + 0x10) < 0)) || (*(int *)(iVar2 + 0x1c) != 0)) {
    sprintf(acStack_48,DAT_0003e28c /* NO LIMIT */);
  }
  else {
    uVar1 = __divsi3(*(int *)(iVar2 + 0x10),0x3c);
    sprintf(acStack_48,DAT_0003e290,uVar1);
    check_module_or_voip_disable(param_1);
  }
  sprintf(acStack_28,DAT_0003e294 /* LINE%d_SIM_REMAIN_M */,*(int *)(param_1 + 0x2ac) + 1);
  setsyscfg(acStack_28,acStack_48);
  return;
}


