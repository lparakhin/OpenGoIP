/* 00012c80 FUN_00012c80 */

int FUN_00012c80(int *param_1,byte *param_2,int param_3)

{
  undefined1 uVar1;
  undefined4 uVar2;
  byte *pbVar3;
  byte *pbVar4;
  short *psVar5;
  undefined1 *puVar6;
  char cVar7;
  byte *pbVar8;
  uint uVar9;
  uint local_200;
  int local_1ec;
  short local_1e8 [81];
  short local_146 [79];
  undefined2 local_a8;
  undefined1 local_a6;
  char local_a5;
  undefined2 local_a4;
  undefined1 local_a2 [126];
  
  uVar2 = *(undefined4 *)(param_1[0x10c] + 0x1c);
  local_200 = (uint)(param_2 == (byte *)0x0 || param_3 == 0);
  if (param_2 == (byte *)0x0 || param_3 == 0) {
    param_1[0x10e] = param_1[0x10e] + 10;
    param_1[0x10d] = param_1[0x10d] + 0x50;
    *(char *)(param_1 + 0x10f) = (char)param_1[0x10f] + '\x01';
    local_1ec = 0;
  }
  else {
    pbVar3 = param_2 + ((*param_2 & 0xf) + 3) * 4;
    uVar9 = (uint)param_2[5] << 0x10 | (uint)param_2[4] << 0x18 | (uint)param_2[7] |
            (uint)param_2[6] << 8;
    cVar7 = (char)param_1[0x10f];
    if (pbVar3 + 0x21 <= param_2 + param_3) {
      pbVar8 = pbVar3 + 0x21;
      do {
        FUN_00014f40(uVar2,pbVar3,local_1e8);
        local_a8 = (short)param_1[2];
        local_a4 = (short)(uVar9 >> 1);
        psVar5 = local_1e8 + 1;
        local_a6 = 0x28;
        local_a5 = cVar7;
        puVar6 = local_a2;
        do {
          uVar1 = FUN_0000c214((int)*psVar5);
          *puVar6 = uVar1;
          uVar1 = FUN_0000c214((int)psVar5[-1]);
          psVar5 = psVar5 + 2;
          puVar6[1] = uVar1;
          puVar6 = puVar6 + 2;
        } while (psVar5 != local_146);
        write(*param_1,&local_a8,0x7e);
        local_a8 = (short)param_1[2];
        local_a4 = (short)(uVar9 + 0x50 >> 1);
        local_a6 = 0x28;
        local_a5 = cVar7 + '\x01';
        psVar5 = local_146;
        puVar6 = local_a2;
        do {
          uVar1 = FUN_0000c214((int)*psVar5);
          *puVar6 = uVar1;
          uVar1 = FUN_0000c214((int)psVar5[-1]);
          psVar5 = psVar5 + 2;
          puVar6[1] = uVar1;
          puVar6 = puVar6 + 2;
        } while (psVar5 != (short *)&local_a6);
        write(*param_1,&local_a8,0x7e);
        pbVar4 = pbVar8 + 0x21;
        cVar7 = cVar7 + '\x02';
        local_200 = local_200 + 0x14;
        uVar9 = uVar9 + 0xa0;
        pbVar3 = pbVar8;
        pbVar8 = pbVar4;
      } while (pbVar4 <= param_2 + param_3);
    }
    param_1[0x10d] = uVar9;
    param_1[0x10e] = param_1[0x10e] + local_200;
    *(char *)(param_1 + 0x10f) = cVar7;
    local_1ec = param_3;
  }
  return local_1ec;
}


