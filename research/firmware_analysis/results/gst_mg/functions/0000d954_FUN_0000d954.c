/* 0000d954 FUN_0000d954 */

int FUN_0000d954(int param_1,int param_2,byte *param_3)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  code *pcVar5;
  short *psVar6;
  int iVar7;
  int iVar8;
  bool bVar9;
  short sStack_16a;
  short local_168 [162];
  
  param_3[1] = param_3[1] & 0x80 | 3;
  uVar3 = *(undefined4 *)(param_2 + 0x30);
  param_3[4] = (byte)((uint)uVar3 >> 0x18);
  param_3[5] = (byte)((uint)uVar3 >> 0x10);
  param_3[6] = (byte)((uint)uVar3 >> 8);
  param_3[7] = (byte)uVar3;
  uVar4 = *(uint *)(param_1 + 0xc);
  bVar9 = uVar4 == 0;
  if (bVar9) {
    uVar4 = (uint)param_3[1];
  }
  bVar1 = *param_3;
  if (bVar9) {
    param_3[1] = ~((byte)~(byte)((uVar4 << 0x19) >> 0x18) >> 1);
  }
  iVar7 = *(int *)(param_2 + 0x28);
  iVar2 = FUN_0002e3c4(iVar7,*(undefined4 *)(param_1 + 0x14));
  iVar8 = ((bVar1 & 0xf) + 3) * 4;
  *(int *)(param_2 + 0x30) = *(int *)(param_2 + 0x30) + iVar2;
  if (iVar7 < 1) {
    return iVar8;
  }
  pcVar5 = *(code **)(param_1 + 0x18);
  iVar2 = 0;
  param_3 = param_3 + iVar8;
  if (pcVar5 == (code *)0x0) goto LAB_0000da84;
LAB_0000da08:
  iVar7 = (*pcVar5)(*(int *)(param_2 + 0x24) + iVar2,local_168,0xa0);
  iVar2 = iVar2 + iVar7;
  do {
    psVar6 = &sStack_16a;
    do {
      psVar6 = psVar6 + 1;
      iVar7 = (int)*psVar6;
      if (iVar7 < 0) {
        iVar7 = -iVar7;
      }
      if (*(int *)(param_1 + 0x1c) < iVar7) {
        *(undefined4 *)(param_1 + 0x20) = 0;
        goto LAB_0000da4c;
      }
    } while (psVar6 != local_168 + 0x9f);
    iVar7 = *(int *)(param_1 + 0x20) + 1;
    *(int *)(param_1 + 0x20) = iVar7;
    if (8 < iVar7) {
      *(undefined4 *)(param_1 + 0xc) = 0;
      return 0;
    }
LAB_0000da4c:
    *(undefined4 *)(param_1 + 0xc) = 1;
    FUN_0001585c(*(undefined4 *)(param_1 + 0x10),local_168,param_3);
    iVar8 = iVar8 + 0x21;
    if (*(int *)(param_2 + 0x28) <= iVar2) {
      return iVar8;
    }
    pcVar5 = *(code **)(param_1 + 0x18);
    param_3 = param_3 + 0x21;
    if (pcVar5 != (code *)0x0) goto LAB_0000da08;
LAB_0000da84:
    memcpy(local_168,(void *)(*(int *)(param_2 + 0x24) + iVar2),0x140);
    iVar2 = iVar2 + 0x140;
  } while( true );
}


