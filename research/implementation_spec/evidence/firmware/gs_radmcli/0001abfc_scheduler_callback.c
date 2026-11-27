/* 0001abfc scheduler_callback */

void scheduler_callback(int param_1)

{
  int iVar1;
  code *pcVar2;
  undefined4 uVar3;
  
  if (*(int *)(param_1 + 4) == 0) {
    scheduler_disable(param_1);
  }
  else {
    iVar1 = *(int *)(param_1 + 4);
    *(undefined4 *)(param_1 + 4) = *(undefined4 *)(iVar1 + 0xc);
    pcVar2 = *(code **)(iVar1 + 8);
    uVar3 = *(undefined4 *)(iVar1 + 4);
    iVar1 = log_function_enter(pcVar2);
    if (iVar1 != 0) {
      (*pcVar2)(uVar3);
    }
    log_function_exit(pcVar2);
    if (*(int *)(param_1 + 4) == 0) {
      scheduler_disable(param_1);
    }
  }
  return;
}


