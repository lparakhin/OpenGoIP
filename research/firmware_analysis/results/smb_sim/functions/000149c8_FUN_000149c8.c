/* 000149c8 FUN_000149c8 */

void FUN_000149c8(uint *param_1,undefined1 param_2)

{
  undefined2 uVar1;
  
  if ((int)param_1[3] < (int)param_1[1]) {
    *(undefined1 *)(param_1[2] + (*param_1 & 0xffff)) = param_2;
    uVar1 = FUN_000165bc((*param_1 & 0xffff) + 1,param_1[1]);
    param_1[3] = param_1[3] + 1;
    *(char *)((int)param_1 + 1) = (char)((ushort)uVar1 >> 8);
    *(char *)param_1 = (char)uVar1;
    return;
  }
  if ((char)param_1[4] != -1) {
    *(char *)(param_1 + 4) = (char)param_1[4] + '\x01';
  }
  return;
}


