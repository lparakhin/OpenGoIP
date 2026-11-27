/* 0001b57c QueueInput */

void QueueInput(ushort *param_1,undefined1 param_2)

{
  undefined2 uVar1;
  
  if (*(int *)(param_1 + 2) <= *(int *)(param_1 + 6)) {
    if ((char)param_1[8] != -1) {
      *(char *)(param_1 + 8) = (char)param_1[8] + '\x01';
    }
    return;
  }
  *(undefined1 *)(*(int *)(param_1 + 4) + (uint)*param_1) = param_2;
  uVar1 = __modsi3(*param_1 + 1,*(undefined4 *)(param_1 + 2));
  *(char *)param_1 = (char)uVar1;
  *(char *)((int)param_1 + 1) = (char)((ushort)uVar1 >> 8);
  *(int *)(param_1 + 6) = *(int *)(param_1 + 6) + 1;
  return;
}


