/* 00013850 FUN_00013850 */

int FUN_00013850(int *param_1,byte *param_2,int param_3)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  int iVar6;
  char cVar7;
  uint uVar8;
  byte *pbVar9;
  int iVar10;
  byte bVar11;
  undefined2 local_a8;
  undefined1 local_a6;
  char local_a5;
  undefined2 local_a4;
  byte local_a2 [126];
  
  if (param_2 == (byte *)0x0 || param_3 == 0) {
    param_1[0x10d] = param_1[0x10d] + 0xf0;
    param_1[0x10e] = param_1[0x10e] + 0x1e;
    *(char *)(param_1 + 0x10f) = (char)param_1[0x10f] + '\x01';
    param_3 = 0;
  }
  else {
    iVar10 = 0;
    pbVar4 = param_2 + ((*param_2 & 0xf) + 3) * 4;
    pbVar9 = param_2 + param_3;
    uVar8 = (uint)param_2[5] << 0x10 | (uint)param_2[4] << 0x18 | (uint)param_2[7] |
            (uint)param_2[6] << 8;
    cVar7 = (char)param_1[0x10f];
    if (pbVar4 < pbVar9) {
      bVar11 = *pbVar4 & 3;
      if (bVar11 == 2) goto LAB_00013980;
      while (bVar11 != 3) {
        pbVar5 = pbVar4;
        if (bVar11 == 1) {
          iVar6 = 0x14;
        }
        else {
          iVar6 = 0x18;
        }
        while( true ) {
          pbVar4 = pbVar5 + iVar6;
          if (pbVar9 < pbVar4) goto LAB_0001398c;
          local_a6 = (undefined1)(iVar6 >> 1);
          local_a4 = (undefined2)(uVar8 >> 1);
          local_a8 = 0x14;
          iVar2 = 1;
          iVar3 = 0;
          do {
            if (iVar2 < iVar6) {
              bVar11 = pbVar5[iVar2];
            }
            else {
              bVar11 = 0;
            }
            local_a2[iVar3] = bVar11;
            pbVar1 = pbVar5 + iVar3;
            iVar3 = iVar3 + 2;
            local_a2[iVar2] = *pbVar1;
            iVar2 = iVar2 + 2;
          } while (iVar3 < iVar6);
          local_a5 = cVar7;
          write(*param_1,&local_a8,0x7e);
          cVar7 = cVar7 + '\x01';
          uVar8 = uVar8 + 0xf0;
          iVar10 = iVar10 + 0x1e;
          if (pbVar9 <= pbVar4) goto LAB_000139c8;
          bVar11 = *pbVar4 & 3;
          if (bVar11 != 2) break;
LAB_00013980:
          iVar6 = 4;
          pbVar5 = pbVar4;
        }
      }
LAB_0001398c:
      param_3 = -1;
    }
    else {
LAB_000139c8:
      param_1[0x10d] = uVar8;
      param_1[0x10e] = param_1[0x10e] + iVar10;
      *(char *)(param_1 + 0x10f) = cVar7;
    }
  }
  return param_3;
}


