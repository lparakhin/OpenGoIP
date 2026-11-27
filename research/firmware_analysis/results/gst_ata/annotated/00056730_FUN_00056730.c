/* 00056730 FUN_00056730 */

int FUN_00056730(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  
  iVar8 = *(int *)(param_1 + 0x230);
  for (iVar1 = FUN_00023848(*(undefined4 *)(param_1 + 0x20c)); iVar1 != 0;
      iVar1 = FUN_00023858(iVar1)) {
    iVar3 = FUN_00023860(iVar1);
    if ((*(int *)(iVar3 + 0xc) == 0) && (*(int *)(iVar3 + 0x10) != 0)) {
      return 0;
    }
  }
  if (iVar8 == 0) {
    uVar7 = 0;
  }
  else {
    iVar1 = FUN_00023848(*(undefined4 *)(iVar8 + 0x210));
    uVar7 = 0;
    for (; iVar1 != 0; iVar1 = FUN_00023858(iVar1)) {
      uVar2 = FUN_00023860(iVar1);
      if ((*(int *)(uVar2 + 0xc) == 0) && (*(int *)(uVar2 + 0x10) != 0)) {
        uVar7 = uVar2;
      }
    }
  }
  iVar3 = FUN_00023848(*(undefined4 *)(param_1 + 0x20c));
  iVar1 = 0;
  for (; iVar3 != 0; iVar3 = FUN_00023858(iVar3)) {
    iVar4 = FUN_00023860(iVar3);
    if (*(int *)(iVar4 + 0xc) == 0) {
      if (*(int *)(iVar4 + 0x14) == 0) {
        if (*(int *)(iVar4 + 0x10) == 0) {
          if (uVar7 != 0) {
            *(undefined4 *)(uVar7 + 0x10) = 0;
            FUN_00056694(*(undefined4 *)(param_1 + 0x210),*(undefined4 *)(uVar7 + 8),4);
            FUN_00057860(*(undefined4 *)(param_1 + 0x230),*(undefined4 *)(uVar7 + 8),4,DAT_000569ac /* "OwnerForward" */)
            ;
          }
          iVar1 = FUN_00023384(*(undefined4 *)(param_1 + 0x20c));
          if (iVar1 < 2) {
            return iVar4;
          }
          FUN_00023630(*(undefined4 *)(param_1 + 0x20c),iVar4);
          uVar5 = *(undefined4 *)(param_1 + 0x20c);
          goto LAB_00056934;
        }
      }
      else if (*(int *)(iVar4 + 0x10) == 0) {
        iVar1 = iVar4;
      }
    }
  }
  iVar3 = 1 - uVar7;
  if (1 < uVar7) {
    iVar3 = 0;
  }
  if (iVar8 == 0) {
    iVar3 = 0;
  }
  iVar6 = 0;
  if (iVar3 != 0) {
    iVar3 = FUN_00023848(*(undefined4 *)(iVar8 + 0x210));
    uVar5 = DAT_000569b0 /* "num=%s state=%d owner_cf=%d, cf=%d" */;
    for (; iVar3 != 0; iVar3 = FUN_00023858(iVar3)) {
      iVar4 = FUN_00023860(iVar3);
      FUN_000520dc(0,DAT_000569b4 /* "get_idle_cli" */,DAT_000569b8 /* "svr.c" */,0x5c,uVar5,*(undefined4 *)(iVar4 + 8),
                   *(undefined4 *)(iVar4 + 0xc),*(undefined4 *)(iVar4 + 0x18),
                   *(undefined4 *)(iVar4 + 0x10));
      if (*(int *)(iVar4 + 0xc) == 0) {
        if (*(int *)(iVar4 + 0x18) == 0) {
          if (*(int *)(iVar4 + 0x10) == 0) {
            iVar1 = FUN_00023384(*(undefined4 *)(iVar8 + 0x210));
            if (iVar1 < 2) {
              return iVar4;
            }
            FUN_00023630(*(undefined4 *)(iVar8 + 0x210),iVar4);
            uVar5 = *(undefined4 *)(iVar8 + 0x210);
LAB_00056934:
            FUN_000234fc(uVar5,iVar4);
            return iVar4;
          }
        }
        else if (*(int *)(iVar4 + 0x10) == 0) {
          iVar6 = iVar4;
        }
      }
    }
  }
  if ((iVar1 != 0) && (iVar6 = iVar1, uVar7 != 0)) {
    *(undefined4 *)(uVar7 + 0x10) = 0;
    FUN_00056694(*(undefined4 *)(param_1 + 0x210),*(undefined4 *)(uVar7 + 8),4);
    FUN_00057860(*(undefined4 *)(param_1 + 0x230),*(undefined4 *)(uVar7 + 8),4,DAT_000569ac /* "OwnerForward" */);
  }
  return iVar6;
}


