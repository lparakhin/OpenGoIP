/* 000294c0 FUN_000294c0 */

void FUN_000294c0(int param_1)

{
  ushort uVar1;
  undefined4 uVar2;
  
  printf(DAT_000295e8,param_1);
  uVar1 = *(ushort *)(param_1 + 0x1a);
  if ((uVar1 & 1) != 0) {
    printf(DAT_00029600);
    uVar1 = *(ushort *)(param_1 + 0x1a);
  }
  if ((uVar1 & 2) != 0) {
    printf(DAT_00029604);
    uVar1 = *(ushort *)(param_1 + 0x1a);
  }
  if ((uVar1 & 0x1000) != 0) {
    printf(DAT_00029608);
    uVar1 = *(ushort *)(param_1 + 0x1a);
  }
  if ((uVar1 & 8) != 0) {
    printf(DAT_0002960c);
    uVar1 = *(ushort *)(param_1 + 0x1a);
  }
  if ((uVar1 & 0x10) != 0) {
    printf(DAT_00029610);
  }
  puts(DAT_000295ec);
  if (*(int *)(param_1 + 0x1c) != 0) {
    uVar2 = FUN_0002a284(*(int *)(param_1 + 0x1c),0x10);
    printf(DAT_000295f0,uVar2);
  }
  if (*(int *)(param_1 + 0x24) != 0) {
    uVar2 = FUN_0002a284(*(int *)(param_1 + 0x24),0x10);
    printf(DAT_000295f4,uVar2);
  }
  if (*(int *)(param_1 + 0x28) != 0) {
    uVar2 = FUN_0002a284(*(int *)(param_1 + 0x28),0x10);
    printf(DAT_000295f8,uVar2);
  }
  if (*(int *)(param_1 + 0x20) != 0) {
    uVar2 = FUN_0002a284(*(int *)(param_1 + 0x20),0x10);
    printf(DAT_000295fc,uVar2);
    return;
  }
  return;
}


