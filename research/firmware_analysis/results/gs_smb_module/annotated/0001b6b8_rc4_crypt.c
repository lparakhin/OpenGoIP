/* 0001b6b8 rc4_crypt */

void rc4_crypt(int param_1,int param_2,char *param_3)

{
  byte *pbVar1;
  size_t sVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  byte local_42c [1024];
  
  uVar5 = 0;
  uVar6 = 0;
  sVar2 = strlen(param_3);
  iVar7 = 0;
  do {
    *(int *)(local_42c + iVar7 * 4) = iVar7;
    iVar7 = iVar7 + 1;
  } while (iVar7 < 0x100);
  iVar7 = 0;
  uVar4 = 0;
  iVar8 = 0;
  do {
    pbVar1 = (byte *)(param_3 + iVar7);
    iVar7 = iVar7 + 1;
    iVar3 = *(int *)(local_42c + iVar8 * 4);
    uVar4 = (uint)*pbVar1 + uVar4 + iVar3 & 0xff;
    if ((int)sVar2 <= iVar7) {
      iVar7 = 0;
    }
    *(undefined4 *)(local_42c + iVar8 * 4) = *(undefined4 *)(local_42c + uVar4 * 4);
    iVar8 = iVar8 + 1;
    *(int *)(local_42c + uVar4 * 4) = iVar3;
  } while (iVar8 < 0x100);
  iVar7 = 0;
  if (0 < param_2) {
    do {
      uVar6 = uVar6 + 1 & 0xff;
      iVar3 = *(int *)(local_42c + uVar6 * 4);
      uVar5 = uVar5 + iVar3 & 0xff;
      iVar8 = *(int *)(local_42c + uVar5 * 4);
      *(int *)(local_42c + uVar6 * 4) = iVar8;
      *(int *)(local_42c + uVar5 * 4) = iVar3;
      *(byte *)(param_1 + iVar7) =
           *(byte *)(param_1 + iVar7) ^ local_42c[(iVar3 + iVar8 & 0xffU) * 4];
      iVar7 = iVar7 + 1;
    } while (iVar7 < param_2);
  }
  return;
}


