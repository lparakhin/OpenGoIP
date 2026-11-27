/* 00025154 FUN_00025154 */

void FUN_00025154(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  
  thunk_FUN_00054f38(*(undefined4 *)(param_1 + 0x620));
  if (0xf0 < *(int *)(param_1 + 0x688)) {
    iVar3 = DAT_000251c0 + *(int *)(param_1 + 0x698);
    cVar1 = *(char *)(iVar3 + 0x20);
    if (cVar1 != '?') {
      FUN_00055218(*(undefined4 *)(param_1 + 0x624),0xffffffff,DAT_000251c0,iVar3,param_4);
      uVar2 = FUN_00025130(cVar1);
      FUN_0002604c(param_1,uVar2);
    }
  }
  *(undefined4 *)(param_1 + 0x698) = 0;
  *(undefined4 *)(param_1 + 0x688) = 0;
  *(undefined4 *)(param_1 + 0x68c) = 0;
  *(undefined4 *)(param_1 + 0x694) = 0;
  return;
}


