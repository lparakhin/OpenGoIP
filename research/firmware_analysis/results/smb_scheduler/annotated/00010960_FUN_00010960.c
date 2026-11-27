/* 00010960 FUN_00010960 */

void FUN_00010960(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  iVar4 = *param_1;
  for (iVar1 = FUN_0001f16c(*(undefined4 *)(iVar4 + 8)); iVar1 != 0; iVar1 = FUN_0001f17c(iVar1)) {
    iVar2 = FUN_0001f184(iVar1);
    if (*(char *)(iVar2 + 0x2f) == '\x15') {
      uVar3 = 0x15;
    }
    else {
      uVar3 = 0x14;
    }
    FUN_000106d0(*(undefined4 *)(iVar4 + 0x14),*(undefined4 *)(iVar2 + 0x24),
                 *(undefined1 *)(iVar2 + 0x2e),uVar3);
    if (*(int *)(iVar2 + 0x5c) != 0) {
      FUN_000102ac(*(undefined4 *)(iVar4 + 0x14),*(uint *)(iVar2 + 0x28) & 0xffff,
                   *(undefined4 *)(*(int *)(iVar2 + 0x5c) + 0x24),*(undefined4 *)(iVar2 + 0x24));
    }
    if (*(int *)(iVar2 + 0x70) == 0x1f) {
      uVar3 = 0x1f;
    }
    else {
      uVar3 = 0x1e;
    }
    FUN_000106d0(*(undefined4 *)(iVar4 + 0x14),*(undefined4 *)(iVar2 + 0x24),
                 *(undefined1 *)(iVar2 + 0x2e),uVar3);
  }
  iVar1 = FUN_0001f16c(*(undefined4 *)(iVar4 + 4));
  if (iVar1 != 0) {
    do {
      iVar2 = FUN_0001f184(iVar1);
      FUN_000106d0(*(undefined4 *)(iVar4 + 0x14),*(undefined4 *)(iVar2 + 0x24),
                   *(undefined1 *)(iVar2 + 0x2e),0xb);
      iVar1 = FUN_0001f17c(iVar1);
    } while (iVar1 != 0);
    return;
  }
  return;
}


