/* 0002a200 FUN_0002a200 */

void FUN_0002a200(void)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  undefined8 uVar7;
  
  piVar1 = DAT_0002a2bc;
  puVar4 = DAT_0002a2b8;
  iVar5 = 0;
  iVar6 = 0;
  uVar2 = *DAT_0002a2b8;
  *DAT_0002a2b4 = (*DAT_0002a2b4 + 1) % 2;
  thunk_FUN_0004137c(uVar2);
  uVar2 = extraout_r1;
  if (0 < *piVar1) {
    do {
      uVar7 = FUN_0001ac10(iVar6,uVar2);
      uVar2 = (undefined4)((ulonglong)uVar7 >> 0x20);
      iVar3 = (int)uVar7;
      iVar6 = iVar6 + 1;
      if ((iVar3 != 0) && (*(int *)(iVar3 + 0x83c) != 0)) {
        iVar5 = iVar5 + 1;
        thunk_FUN_000269c8(iVar3 + 0x118);
        uVar2 = extraout_r1_00;
      }
    } while (iVar6 < *piVar1);
    if (iVar5 != 0) {
      puVar4 = (undefined4 *)*puVar4;
      uVar2 = 0x32;
      goto LAB_0002a29c;
    }
  }
  puVar4 = (undefined4 *)*puVar4;
  uVar2 = DAT_0002a2c0;
LAB_0002a29c:
  *puVar4 = uVar2;
  FUN_00041600(*DAT_0002a2b8,0xffffffff);
  return;
}


