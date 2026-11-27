/* 0001b21c call_count_limit_init */

void call_count_limit_init(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  
  piVar3 = (int *)malloc(0xc);
  uVar2 = DAT_0001b2a0;
  uVar1 = DAT_0001b29c;
  if (piVar3 == (int *)0x0) {
    __debug_log(1,DAT_0001b2a8 /* call_count_limit_init */,DAT_0001b2ac /* call_count_limit.c */,0x82,DAT_0001b2a4 /* SYS ERROR: %m */);
    return;
  }
  *(int **)(param_1 + 0x2a8) = piVar3;
  *piVar3 = param_1;
  iVar4 = create_timer(uVar2,piVar3,uVar1,0x82);
  piVar3[2] = iVar4;
  set_call_count_remain(piVar3,0);
  check_module_or_voip_disable(param_1);
  return;
}


