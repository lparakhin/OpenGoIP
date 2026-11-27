/* 00013508 FUN_00013508 */

int FUN_00013508(int *param_1,byte *param_2,int param_3)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  char cVar6;
  char cVar7;
  uint uVar8;
  int iVar9;
  byte *pbVar10;
  int local_ac;
  undefined2 local_a8;
  undefined1 local_a6;
  char local_a5;
  undefined2 local_a4;
  byte local_a2 [9];
  undefined1 uStack_99;
  
  if (param_2 == (byte *)0x0 || param_3 == 0) {
    param_1[0x10d] = param_1[0x10d] + 0x50;
    param_1[0x10e] = param_1[0x10e] + 10;
    *(char *)(param_1 + 0x10f) = (char)param_1[0x10f] + '\x01';
    local_ac = 0;
  }
  else {
    iVar9 = 0;
    pbVar4 = param_2 + ((*param_2 & 0xf) + 3) * 4;
    pbVar10 = param_2 + param_3;
    uVar8 = (uint)param_2[5] << 0x10 | (uint)param_2[4] << 0x18 | (uint)param_2[7] |
            (uint)param_2[6] << 8;
    cVar6 = (char)param_1[0x10f];
    if (pbVar4 + 10 <= pbVar10) {
      pbVar5 = pbVar4;
      pbVar1 = pbVar4 + 10;
      do {
        pbVar4 = pbVar1;
        local_a8 = 0x10;
        local_a4 = (undefined2)(uVar8 >> 1);
        local_a6 = 5;
        iVar2 = 1;
        iVar3 = 0;
        do {
          if (iVar3 == 9) {
            uStack_99 = 0;
            local_a2[iVar2] = pbVar5[9];
            iVar2 = iVar2 + 2;
            iVar3 = 0xb;
          }
          local_a2[iVar3] = pbVar5[iVar2];
          pbVar1 = pbVar5 + iVar3;
          iVar3 = iVar3 + 2;
          local_a2[iVar2] = *pbVar1;
          iVar2 = iVar2 + 2;
        } while (iVar3 != 10);
        *(byte *)(param_1 + 0x10a) = *pbVar5;
        *(byte *)((int)param_1 + 0x429) = pbVar5[1];
        local_a5 = cVar6;
        write(*param_1,&local_a8,0x7e);
        cVar6 = cVar6 + '\x01';
        uVar8 = uVar8 + 0x50;
        iVar9 = iVar9 + 10;
        pbVar5 = pbVar4;
        pbVar1 = pbVar4 + 10;
      } while (pbVar4 + 10 <= pbVar10);
    }
    cVar7 = cVar6;
    if (2 < (int)pbVar10 - (int)pbVar4) {
      local_a8 = 0x10;
      local_a6 = 1;
      local_a4 = (undefined2)(uVar8 >> 1);
      local_a2[0] = pbVar4[1];
      local_a2[1] = *pbVar4;
      cVar7 = cVar6 + '\x02';
      local_a5 = cVar6;
      write(*param_1,&local_a8,0x7e);
      uVar8 = uVar8 + 0x50;
      iVar9 = iVar9 + 10;
    }
    param_1[0x10d] = uVar8;
    param_1[0x10e] = param_1[0x10e] + iVar9;
    *(char *)(param_1 + 0x10f) = cVar7;
    local_ac = param_3;
  }
  return local_ac;
}


