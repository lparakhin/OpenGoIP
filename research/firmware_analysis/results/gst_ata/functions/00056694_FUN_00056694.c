/* 00056694 FUN_00056694 */

undefined4 FUN_00056694(int param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = FUN_00031fb8(*(undefined4 *)(*(int *)(param_1 + 0x10c) + 0x2ac));
  uVar2 = DAT_00056720;
  if (param_3 != 3) {
    uVar2 = DAT_0005671c;
  }
  FUN_000520dc(0,DAT_00056728,DAT_0005672c,0xd1,DAT_00056724,
               *(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1,param_2,uVar2);
  FUN_000401cc(param_1,uVar1,param_3,param_2,0);
  return 0;
}


