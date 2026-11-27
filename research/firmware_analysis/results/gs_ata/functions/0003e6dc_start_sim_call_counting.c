/* 0003e6dc start_sim_call_counting */

void start_sim_call_counting(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x2a0);
  if (iVar1 == 0) {
    return;
  }
  *(undefined4 *)(iVar1 + 0xc) = 0;
  start_timer(*(undefined4 *)(iVar1 + 4),0xffffffff);
  return;
}


