/* 00042a1c FUN_00042a1c */

int FUN_00042a1c(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  iVar6 = 0;
  iVar7 = 0;
  iVar5 = 0;
  iVar4 = *(int *)(param_1 + 0x230);
  if (param_1 != 0) {
    for (iVar1 = FUN_0001b618(*(undefined4 *)(param_1 + 0x20c)); iVar1 != 0;
        iVar1 = FUN_0001b628(iVar1)) {
      iVar2 = FUN_0001b630(iVar1);
      if ((*(int *)(iVar2 + 0xc) == 0) && (*(int *)(iVar2 + 0x10) != 0)) {
        return 0;
      }
    }
    if (iVar4 != 0) {
      for (iVar1 = FUN_0001b618(*(undefined4 *)(iVar4 + 0x210)); iVar1 != 0;
          iVar1 = FUN_0001b628(iVar1)) {
        iVar2 = FUN_0001b630(iVar1);
        if ((*(int *)(iVar2 + 0xc) == 0) && (*(int *)(iVar2 + 0x10) != 0)) {
          iVar5 = iVar2;
        }
      }
    }
    for (iVar1 = FUN_0001b618(*(undefined4 *)(param_1 + 0x20c)); iVar1 != 0;
        iVar1 = FUN_0001b628(iVar1)) {
      iVar2 = FUN_0001b630(iVar1);
      if (*(int *)(iVar2 + 0xc) == 0) {
        if ((*(int *)(iVar2 + 0x14) == 0) && (*(int *)(iVar2 + 0x10) == 0)) {
          if (iVar5 != 0) {
            *(undefined4 *)(iVar5 + 0x10) = 0;
            FUN_00042fc8(*(undefined4 *)(param_1 + 0x210),*(undefined4 *)(iVar5 + 8),4);
            FUN_00043bbc(*(undefined4 *)(param_1 + 0x230),*(undefined4 *)(iVar5 + 8),4,DAT_00042d04 /* "OwnerForward" */)
            ;
          }
          iVar5 = FUN_0001b0d8(*(undefined4 *)(param_1 + 0x20c));
          if (iVar5 < 2) {
            return iVar2;
          }
          FUN_0001b3ec(*(undefined4 *)(param_1 + 0x20c),iVar2);
          uVar3 = *(undefined4 *)(param_1 + 0x20c);
          goto LAB_00042c74;
        }
        if ((*(int *)(iVar2 + 0x14) != 0) && (*(int *)(iVar2 + 0x10) == 0)) {
          iVar6 = iVar2;
        }
      }
    }
    if (iVar4 != 0 && iVar5 == 0) {
      for (iVar1 = FUN_0001b618(*(undefined4 *)(iVar4 + 0x210)); iVar1 != 0;
          iVar1 = FUN_0001b628(iVar1)) {
        iVar2 = FUN_0001b630(iVar1);
        FUN_0003e1e4(0,DAT_00042d10 /* "get_idle_cli" */,DAT_00042d0c /* "svr.c" */,0x5c,DAT_00042d08 /* "num=%s state=%d owner_cf=%d, cf=%d" */,*(undefined4 *)(iVar2 + 8),
                     *(undefined4 *)(iVar2 + 0xc),*(undefined4 *)(iVar2 + 0x18),
                     *(undefined4 *)(iVar2 + 0x10));
        if (*(int *)(iVar2 + 0xc) == 0) {
          if ((*(int *)(iVar2 + 0x18) == 0) && (*(int *)(iVar2 + 0x10) == 0)) {
            iVar5 = FUN_0001b0d8(*(undefined4 *)(iVar4 + 0x210));
            if (iVar5 < 2) {
              return iVar2;
            }
            FUN_0001b3ec(*(undefined4 *)(iVar4 + 0x210),iVar2);
            uVar3 = *(undefined4 *)(iVar4 + 0x210);
LAB_00042c74:
            FUN_0001b2cc(uVar3,iVar2);
            return iVar2;
          }
          if ((*(int *)(iVar2 + 0x18) != 0) && (*(int *)(iVar2 + 0x10) == 0)) {
            iVar7 = iVar2;
          }
        }
      }
    }
    if ((iVar6 != 0) && (iVar7 = iVar6, iVar5 != 0)) {
      *(undefined4 *)(iVar5 + 0x10) = 0;
      FUN_00042fc8(*(undefined4 *)(param_1 + 0x210),*(undefined4 *)(iVar5 + 8),4);
      FUN_00043bbc(*(undefined4 *)(param_1 + 0x230),*(undefined4 *)(iVar5 + 8),4,DAT_00042d04 /* "OwnerForward" */);
    }
  }
  return iVar7;
}


