/* 0002a030 FUN_0002a030 */

void FUN_0002a030(void)

{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  
  piVar2 = DAT_0002a108;
  puVar5 = DAT_0002a104;
  piVar1 = DAT_0002a100;
  iVar9 = 0;
  uVar3 = *DAT_0002a104;
  *DAT_0002a100 = (*DAT_0002a100 + 1) % 2;
  thunk_FUN_0004137c(uVar3);
  if (0 < *piVar2) {
    do {
      iVar4 = FUN_0001ac10(iVar9);
      if (iVar4 != 0) {
        if (*piVar1 != 0) {
          uVar3 = FUN_00029ff0();
          *(undefined4 *)(iVar4 + 0x83c) = uVar3;
        }
        if (0 < *(int *)(*(int *)(iVar4 + 0x5c4) + 0x1a4)) {
          piVar7 = *(int **)(iVar4 + 0x674);
          iVar6 = 0;
          piVar8 = piVar7;
          if (piVar7 == (int *)0x0) {
            piVar8 = DAT_0002a100;
          }
          if (piVar7 == (int *)0x0) {
            iVar6 = *piVar8;
          }
          thunk_FUN_000269c8(iVar4 + 0x118,*(undefined4 *)(iVar4 + 0x5d0),iVar6);
        }
      }
      iVar9 = iVar9 + 1;
    } while (iVar9 < *piVar2);
  }
  puVar5 = (undefined4 *)*puVar5;
  uVar3 = DAT_0002a10c;
  if (*DAT_0002a100 == 0) {
    uVar3 = 0x96;
  }
  *puVar5 = uVar3;
  FUN_00041600(puVar5,0xffffffff);
  return;
}


