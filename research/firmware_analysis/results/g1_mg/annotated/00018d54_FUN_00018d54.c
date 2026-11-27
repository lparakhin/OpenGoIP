/* 00018d54 FUN_00018d54 */

void FUN_00018d54(undefined4 param_1,FILE *param_2)

{
  byte bVar1;
  int *piVar2;
  int *piVar3;
  char *pcVar4;
  size_t sVar5;
  char *pcVar6;
  undefined4 *puVar7;
  int iVar8;
  uint uVar9;
  byte *pbVar10;
  byte *__s;
  bool bVar11;
  byte local_420;
  byte local_41f [1023];
  
  memset(&local_420,0,0x400);
  while (pcVar4 = fgets((char *)&local_420,0x3ff,param_2), pcVar4 != (char *)0x0) {
    bVar1 = *(byte *)(*DAT_00018ec4 + (uint)local_420 * 2);
    bVar11 = (bVar1 & 0x20) == 0;
    if (bVar11) {
      bVar1 = local_420;
    }
    uVar9 = (uint)bVar1;
    pbVar10 = &local_420;
    __s = &local_420;
    if (!bVar11) {
      do {
        pbVar10 = pbVar10 + 1;
        uVar9 = (uint)*pbVar10;
        __s = pbVar10;
      } while ((*(byte *)(*DAT_00018ec4 + uVar9 * 2) & 0x20) != 0);
    }
    if (uVar9 != 0 && uVar9 != 0x23) {
      sVar5 = strlen((char *)__s);
      piVar2 = DAT_00018ec4;
      pbVar10 = __s + (sVar5 - 1);
      bVar1 = *(byte *)(*DAT_00018ec4 + (uint)__s[sVar5 - 1] * 2);
      while ((bVar1 & 0x20) != 0) {
        pbVar10 = pbVar10 + -1;
        bVar1 = *(byte *)(*DAT_00018ec4 + (uint)*pbVar10 * 2);
      }
      *pbVar10 = 0;
      pcVar6 = strchr((char *)__s,0x3d);
      pcVar4 = pcVar6;
      if (pcVar6 != (char *)0x0) {
        pcVar4 = pcVar6 + 1;
        *pcVar6 = '\0';
        piVar3 = DAT_00018ec4;
        pbVar10 = (byte *)(pcVar6 + -1);
        bVar1 = *(byte *)(*piVar2 + (uint)*pbVar10 * 2);
        while ((bVar1 & 0x20) != 0) {
          *pbVar10 = 0;
          pbVar10 = pbVar10 + -1;
          bVar1 = *(byte *)(*piVar3 + (uint)*pbVar10 * 2);
        }
      }
      puVar7 = (undefined4 *)FUN_000184b8(param_1,__s,0);
      if (puVar7 == (undefined4 *)0x0) {
        fprintf((FILE *)*DAT_00018ec8,DAT_00018ecc /* "invalid line %d\n" */,0);
      }
      else {
        iVar8 = FUN_00018574(*puVar7);
        if (iVar8 == 0) {
          FUN_00018924(puVar7,pcVar4);
        }
      }
    }
  }
  return;
}


