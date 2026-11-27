/* 0000ef1c FUN_0000ef1c */

void FUN_0000ef1c(undefined4 param_1,FILE *param_2)

{
  ushort uVar1;
  byte bVar2;
  int *piVar3;
  size_t sVar4;
  byte *pbVar5;
  undefined4 *puVar6;
  char *pcVar7;
  byte *__s;
  uint uVar8;
  byte *pbVar9;
  int iVar10;
  byte local_428 [1028];
  
  memset(local_428,0,0x400);
  piVar3 = DAT_0000f05c;
  while (pcVar7 = fgets((char *)local_428,DAT_0000f068,param_2), pcVar7 != (char *)0x0) {
    iVar10 = *piVar3;
    pbVar5 = local_428;
    do {
      __s = pbVar5;
      uVar8 = (uint)*__s;
      pbVar5 = __s + 1;
    } while ((*(ushort *)(iVar10 + uVar8 * 2) & 0x20) != 0);
    if (uVar8 != 0x23 && uVar8 != 0) {
      sVar4 = strlen((char *)__s);
      pbVar5 = __s + (sVar4 - 1);
      do {
        pbVar9 = pbVar5;
        uVar1 = *(ushort *)(iVar10 + (uint)*pbVar9 * 2);
        bVar2 = (byte)uVar1 & 0x20;
        pbVar5 = pbVar9 + -1;
      } while ((uVar1 & 0x20) != 0);
      *pbVar9 = bVar2;
      pbVar5 = (byte *)strchr((char *)__s,0x3d);
      if (pbVar5 == (byte *)0x0) {
        pbVar9 = (byte *)0x0;
      }
      else {
        pbVar9 = pbVar5 + 1;
        *pbVar5 = bVar2;
        while ((*(ushort *)(*piVar3 + (uint)pbVar5[-1] * 2) & 0x20) != 0) {
          pbVar5 = pbVar5 + -1;
          *pbVar5 = 0;
        }
      }
      puVar6 = (undefined4 *)FUN_0000ea28(param_1,__s,0);
      if (puVar6 == (undefined4 *)0x0) {
        fprintf((FILE *)*DAT_0000f060,DAT_0000f064 /* "invalid line %d\n" */,0);
      }
      else {
        iVar10 = FUN_0000e894(*puVar6);
        if (iVar10 == 0) {
          FUN_0000ec04(puVar6,pbVar9);
        }
      }
    }
  }
  return;
}


