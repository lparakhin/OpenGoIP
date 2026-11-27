/* 00016278 FUN_00016278 */

void FUN_00016278(void *param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5,
                 int param_6,int param_7,int param_8)

{
  uint uVar1;
  short *psVar2;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined2 uVar7;
  int iVar8;
  undefined1 *puVar9;
  undefined1 auStack_168 [324];
  
  puVar9 = auStack_168;
  iVar6 = (int)param_1 + 0xf0;
  FUN_00017cdc(param_1,param_2,puVar9);
  FUN_00016e3c(param_1,puVar9,param_3);
  FUN_000195d4(param_1,param_3,puVar9);
  uVar1 = DAT_000163a0;
  uVar7 = (undefined2)DAT_000163a4;
  iVar8 = 0;
  while( true ) {
    FUN_00016558(param_1,puVar9,iVar6,DAT_000163a8,iVar6,param_4 + iVar8,param_5 + iVar8);
    FUN_00018124(param_1,DAT_000163a8,param_7 + iVar8,param_6 + iVar8,param_8);
    iVar5 = 0;
    psVar2 = DAT_000163ac;
    do {
      psVar2 = psVar2 + 1;
      iVar4 = (int)*(short *)(iVar6 + iVar5) + (int)*psVar2;
      if (uVar1 < iVar4 + 0x8000U) {
        uVar3 = uVar7;
        if (iVar4 < 1) {
          uVar3 = 0x8000;
        }
      }
      else {
        uVar3 = (short)iVar4;
      }
      *(undefined2 *)(iVar6 + iVar5) = uVar3;
      iVar5 = iVar5 + 2;
    } while (iVar5 != 0x50);
    iVar8 = iVar8 + 2;
    puVar9 = puVar9 + 0x50;
    if (iVar8 == 8) break;
    iVar6 = iVar6 + 0x50;
    param_8 = param_8 + 0x1a;
  }
  memcpy(param_1,(void *)((int)param_1 + 0x140),0xf0);
  return;
}


