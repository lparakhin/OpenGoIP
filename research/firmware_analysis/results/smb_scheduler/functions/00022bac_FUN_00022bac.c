/* 00022bac FUN_00022bac */

void FUN_00022bac(int param_1,int param_2,char *param_3)

{
  size_t sVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  byte local_420 [1024];
  
  puVar2 = &stack0xffffffe0;
  uVar5 = 0;
  uVar6 = 0;
  sVar1 = strlen(param_3);
  iVar7 = 0;
  puVar3 = puVar2;
  do {
    *(int *)(puVar3 + -0x400) = iVar7;
    iVar7 = iVar7 + 1;
    puVar3 = puVar3 + 4;
  } while (iVar7 < 0x100);
  iVar7 = 0;
  uVar4 = 0;
  iVar8 = 0xff;
  do {
    iVar9 = *(int *)(puVar2 + -0x400);
    uVar4 = (uint)(byte)param_3[iVar7] + uVar4 + iVar9 & 0xff;
    iVar7 = iVar7 + 1;
    if ((int)sVar1 <= iVar7) {
      iVar7 = 0;
    }
    iVar8 = iVar8 + -1;
    *(undefined4 *)(puVar2 + -0x400) = *(undefined4 *)(local_420 + uVar4 * 4);
    puVar2 = puVar2 + 4;
    *(int *)(local_420 + uVar4 * 4) = iVar9;
  } while (-1 < iVar8);
  iVar7 = 0;
  if (0 < param_2) {
    do {
      uVar6 = uVar6 + 1 & 0xff;
      iVar9 = *(int *)(local_420 + uVar6 * 4);
      uVar5 = uVar5 + iVar9 & 0xff;
      iVar8 = *(int *)(local_420 + uVar5 * 4);
      *(int *)(local_420 + uVar6 * 4) = iVar8;
      *(int *)(local_420 + uVar5 * 4) = iVar9;
      *(byte *)(param_1 + iVar7) =
           *(byte *)(param_1 + iVar7) ^ local_420[(iVar9 + iVar8 & 0xffU) * 4];
      iVar7 = iVar7 + 1;
    } while (iVar7 < param_2);
  }
  return;
}


