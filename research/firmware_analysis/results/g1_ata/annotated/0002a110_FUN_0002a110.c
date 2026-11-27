/* 0002a110 FUN_0002a110 */

void FUN_0002a110(void)

{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  
  piVar2 = DAT_0002a1fc;
  puVar6 = DAT_0002a1f8;
  piVar1 = DAT_0002a1f4;
  iVar7 = 0;
  iVar8 = 0;
  uVar3 = *DAT_0002a1f8;
  *DAT_0002a1f4 = (*DAT_0002a1f4 + 1) % 2;
  thunk_FUN_0004137c(uVar3);
  if (0 < *piVar2) {
    do {
      iVar4 = FUN_0001ac10(iVar8);
      if (((iVar4 != 0) && (*(int *)(*(int *)(iVar4 + 0x5c4) + 0x1a4) < 1)) &&
         (*(int *)(iVar4 + 0x83c) == 0)) {
        iVar5 = 0;
        if (*(char *)(*(int *)(iVar4 + 0x5c4) + 0x260) == '\0') {
          iVar5 = *piVar1;
        }
        iVar7 = iVar7 + 1;
        thunk_FUN_000269c8(iVar4 + 0x118,*(undefined4 *)(iVar4 + 0x5d0),iVar5);
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 < *piVar2);
    if (iVar7 != 0) {
      puVar6 = (undefined4 *)*puVar6;
      if (*DAT_0002a1f4 == 0) {
        uVar3 = 0x96;
      }
      else {
        uVar3 = 500;
      }
      goto LAB_0002a1dc;
    }
  }
  puVar6 = (undefined4 *)*puVar6;
  uVar3 = 1000;
LAB_0002a1dc:
  *puVar6 = uVar3;
  FUN_00041600(*DAT_0002a1f8,0xffffffff);
  return;
}


