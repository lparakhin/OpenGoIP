/* 000136e8 FUN_000136e8 */

int FUN_000136e8(int *param_1,byte *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  char cVar5;
  uint uVar6;
  byte *pbVar7;
  int iVar8;
  int local_ac;
  undefined2 local_a8;
  undefined1 local_a6;
  char local_a5;
  undefined2 local_a4;
  byte local_a2 [79];
  undefined1 uStack_53;
  
  if (param_2 == (byte *)0x0 || param_3 == 0) {
    param_1[0x10d] = param_1[0x10d] + 0x50;
    param_1[0x10e] = param_1[0x10e] + 10;
    *(char *)(param_1 + 0x10f) = (char)param_1[0x10f] + '\x01';
    local_ac = 0;
  }
  else {
    iVar8 = 0;
    pbVar4 = param_2 + ((*param_2 & 0xf) + 3) * 4;
    uVar6 = (uint)param_2[5] << 0x10 | (uint)param_2[4] << 0x18 | (uint)param_2[7] |
            (uint)param_2[6] << 8;
    cVar5 = (char)param_1[0x10f];
    if (pbVar4 + 0x50 <= param_2 + param_3) {
      pbVar7 = pbVar4 + 0x50;
      do {
        local_a8 = (undefined2)param_1[2];
        local_a4 = (undefined2)(uVar6 >> 1);
        local_a6 = 0x28;
        iVar1 = 1;
        iVar2 = 0;
        do {
          if (iVar2 == 0x4f) {
            uStack_53 = 0;
            local_a2[iVar1] = pbVar4[0x4f];
            iVar1 = iVar1 + 2;
            iVar2 = 0x51;
          }
          local_a2[iVar2] = pbVar4[iVar1];
          pbVar3 = pbVar4 + iVar2;
          iVar2 = iVar2 + 2;
          local_a2[iVar1] = *pbVar3;
          iVar1 = iVar1 + 2;
        } while (iVar2 != 0x50);
        local_a5 = cVar5;
        write(*param_1,&local_a8,0x7e);
        pbVar3 = pbVar7 + 0x50;
        cVar5 = cVar5 + '\x01';
        uVar6 = uVar6 + 0x50;
        iVar8 = iVar8 + 10;
        pbVar4 = pbVar7;
        pbVar7 = pbVar3;
      } while (pbVar3 <= param_2 + param_3);
    }
    param_1[0x10d] = uVar6;
    param_1[0x10e] = param_1[0x10e] + iVar8;
    *(char *)(param_1 + 0x10f) = cVar5;
    local_ac = param_3;
  }
  return local_ac;
}


