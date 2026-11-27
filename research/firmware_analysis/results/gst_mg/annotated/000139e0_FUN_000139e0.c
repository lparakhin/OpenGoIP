/* 000139e0 FUN_000139e0 */

undefined4 FUN_000139e0(int param_1,int param_2)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  undefined2 *puVar6;
  undefined1 *puVar7;
  int iVar8;
  undefined2 uStack_162;
  undefined2 local_160 [160];
  
  iVar3 = 0;
  uVar4 = *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x10);
  iVar2 = param_1 + 0x18 + *(int *)(param_1 + 0x418);
  iVar8 = 1;
  do {
    if (iVar3 == 0x4f) {
      *(undefined1 *)(iVar2 + 0x4f) = 0;
      iVar3 = 0x51;
      *(undefined1 *)(iVar2 + iVar8) = *(undefined1 *)(param_2 + 0x55);
      iVar8 = iVar8 + 2;
    }
    *(undefined1 *)(iVar2 + iVar3) = *(undefined1 *)(param_2 + 6 + iVar8);
    puVar7 = (undefined1 *)(param_2 + 6 + iVar3);
    iVar3 = iVar3 + 2;
    *(undefined1 *)(iVar2 + iVar8) = *puVar7;
    iVar8 = iVar8 + 2;
  } while (iVar3 != 0x50);
  iVar3 = *(int *)(param_1 + 0x418) + 0x50;
  *(int *)(param_1 + 0x418) = iVar3;
  if (iVar3 + *(int *)(param_1 + 0x41c) * -0x21 == 0xa0) {
    puVar5 = (undefined1 *)(param_1 + 0x18 + *(int *)(param_1 + 0x41c) * 0x21);
    puVar6 = &uStack_162;
    puVar7 = puVar5;
    do {
      uVar1 = FUN_0000c29c(*puVar7);
      puVar6 = puVar6 + 1;
      *puVar6 = uVar1;
      puVar7 = puVar7 + 1;
    } while (puVar6 != local_160 + 0x9f);
    FUN_0001585c(uVar4,local_160,puVar5);
    iVar3 = *(int *)(param_1 + 0x41c) + 1;
    *(int *)(param_1 + 0x41c) = iVar3;
    *(int *)(param_1 + 0x418) = iVar3 * 0x21;
  }
  return 1;
}


