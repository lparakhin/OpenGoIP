/* 000122fc FUN_000122fc */

undefined4 FUN_000122fc(undefined4 param_1)

{
  int extraout_r1;
  int unaff_r7;
  void *in_stack_00000008;
  
  if (*(code **)(DAT_00012330 + -4) == (code *)0xffffffff) {
    return param_1;
  }
  (**(code **)(DAT_00012330 + -4))();
  memcpy(in_stack_00000008,(void *)(extraout_r1 + -0x665),4);
  close(unaff_r7);
  return 0;
}


