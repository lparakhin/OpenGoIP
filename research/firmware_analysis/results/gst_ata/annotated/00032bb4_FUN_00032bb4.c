/* 00032bb4 FUN_00032bb4 */

void FUN_00032bb4(char *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  byte bVar2;
  uint uVar3;
  byte *pbVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  
  cVar1 = *param_1;
  if (cVar1 == '-') {
    uVar6 = 0xffffffff;
  }
  else {
    uVar6 = 1;
  }
  uVar3 = (uint)(cVar1 == '-' || cVar1 == '+');
  uVar8 = 0;
  while( true ) {
    uVar7 = (byte)param_1[uVar3] - 0x30;
    if (9 < (uVar7 & 0xff)) break;
    uVar9 = FUN_00058a8c(uVar8);
    uVar9 = FUN_00058b40((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),0,DAT_00032cd0,param_4);
    uVar10 = FUN_00058a64(uVar7);
    FUN_00058794((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),(int)uVar10,
                 (int)((ulonglong)uVar10 >> 0x20));
    uVar8 = FUN_00058fb0();
    uVar3 = uVar3 + 1;
  }
  if ((byte)param_1[uVar3] == 0x2e) {
    uVar3 = uVar3 + 1;
  }
  uVar5 = 0x3f800000;
  pbVar4 = (byte *)(param_1 + uVar3);
  while( true ) {
    bVar2 = *pbVar4;
    if (9 < (bVar2 - 0x30 & 0xff)) break;
    uVar9 = FUN_00058a8c(uVar8);
    uVar9 = FUN_00058b40((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),0,DAT_00032cd0);
    uVar10 = FUN_00058a64(bVar2 - 0x30);
    FUN_00058794((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),(int)uVar10,
                 (int)((ulonglong)uVar10 >> 0x20));
    uVar8 = FUN_00058fb0();
    uVar5 = FUN_000592a0(uVar5,DAT_00032cd4);
    pbVar4 = pbVar4 + 1;
  }
  uVar6 = FUN_000591f4(uVar6);
  uVar6 = FUN_000592a0(uVar6,uVar8);
  FUN_00059438(uVar6,uVar5);
  return;
}


