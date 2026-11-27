/* 0001b5fc QueueOutput */

undefined1 QueueOutput(int param_1)

{
  undefined2 uVar1;
  undefined1 uVar2;
  
  uVar2 = 0;
  if (0 < *(int *)(param_1 + 0xc)) {
    uVar2 = *(undefined1 *)(*(int *)(param_1 + 8) + (uint)*(ushort *)(param_1 + 2));
    uVar1 = __modsi3(*(ushort *)(param_1 + 2) + 1,*(undefined4 *)(param_1 + 4));
    *(char *)(param_1 + 2) = (char)uVar1;
    *(char *)(param_1 + 3) = (char)((ushort)uVar1 >> 8);
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + -1;
  }
  return uVar2;
}


