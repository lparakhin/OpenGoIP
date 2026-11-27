/* FUNCTION scheduler_callback @ 0806278a */

void scheduler_callback(int param_1)

{
  code *pcVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (*(int *)(param_1 + 4) == 0) {
    scheduler_disable(param_1);
  }
  else {
    iVar3 = *(int *)(param_1 + 4);
    *(undefined4 *)(param_1 + 4) = *(undefined4 *)(iVar3 + 0xc);
    pcVar1 = *(code **)(iVar3 + 8);
    uVar2 = *(undefined4 *)(iVar3 + 4);
    iVar3 = log_function_enter(pcVar1);
    if (iVar3 != 0) {
      (*pcVar1)(uVar2);
    }
    log_function_exit(pcVar1);
    if (*(int *)(param_1 + 4) == 0) {
      scheduler_disable(param_1);
    }
  }
  return;
}



