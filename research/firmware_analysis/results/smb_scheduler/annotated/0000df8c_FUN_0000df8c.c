/* 0000df8c FUN_0000df8c */

void FUN_0000df8c(int param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  char acStack_214 [512];
  
  iVar6 = 0;
  memset(acStack_214,0,0x200);
  puVar5 = *(undefined4 **)(param_1 + 0x48);
  if (puVar5 != (undefined4 *)0x0) {
    thunk_FUN_00023bac(*puVar5);
    if (*(int *)(param_1 + 0x3c) != 0) {
      iVar6 = *(int *)(*(int *)(param_1 + 0x3c) + 0xe8);
    }
    uVar1 = FUN_0000dafc(puVar5 + 1,*(undefined1 *)(puVar5 + 0x17));
    iVar2 = FUN_0000dafc(puVar5 + 0xb,*(undefined1 *)((int)puVar5 + 0x5d));
    if (iVar6 != 0) {
      uVar3 = uVar1;
      if (uVar1 != 0) {
        uVar3 = 1;
      }
      if (*(int *)(iVar6 + 0x70) == 0x1f) {
        uVar3 = uVar3 & 1;
      }
      else {
        uVar3 = 0;
      }
      if ((uVar3 != 0) && (iVar2 != 0)) {
        snprintf(acStack_214,0x200,DAT_0000e07c /* "%s,%s" */,uVar1,iVar2);
        FUN_0001699c(iVar6,acStack_214);
      }
    }
    iVar6 = FUN_0000dacc(puVar5[0x16],puVar5[0x15],0x3c);
    piVar4 = (int *)*puVar5;
    *piVar4 = iVar6 * 1000;
    FUN_00023df8(piVar4,0xffffffff);
  }
  return;
}


