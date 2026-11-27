/* 0001492c FUN_0001492c */

undefined1 FUN_0001492c(uint *param_1)

{
  undefined2 uVar1;
  uint uVar2;
  undefined1 uVar3;
  
  uVar3 = 0;
  uVar2 = param_1[3];
  if (0 < (int)uVar2) {
    uVar3 = *(undefined1 *)(param_1[2] + (*param_1 >> 0x10));
    uVar1 = FUN_000164ac((*param_1 >> 0x10) + 1,param_1[1]);
    param_1[3] = uVar2 - 1;
    *(char *)((int)param_1 + 3) = (char)((ushort)uVar1 >> 8);
    *(char *)((int)param_1 + 2) = (char)uVar1;
  }
  return uVar3;
}


