/* 00011e24 FUN_00011e24 */

void FUN_00011e24(undefined4 param_1,undefined4 param_2,undefined1 *param_3,size_t param_4,
                 undefined4 param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 *__src;
  int iVar4;
  size_t __n;
  undefined4 uVar5;
  byte *pbVar6;
  undefined4 uVar7;
  undefined4 local_184;
  undefined4 local_180;
  undefined4 local_17c;
  undefined4 local_178;
  undefined4 local_174;
  undefined4 local_170;
  undefined4 local_16c;
  undefined1 auStack_128 [4];
  undefined4 local_124;
  undefined4 local_120;
  undefined4 local_11c;
  undefined4 local_118;
  undefined4 local_114;
  undefined4 local_110;
  undefined4 local_10c;
  undefined1 auStack_c8 [4];
  byte local_c4 [68];
  byte local_80 [68];
  undefined1 auStack_3c [24];
  
  __src = param_3;
  __n = param_4;
  if (0x40 < (int)param_4) {
    FUN_00011da4(auStack_128);
    local_184 = DAT_00011ffc;
    local_180 = DAT_00012000;
    local_17c = DAT_00012004;
    __src = auStack_3c;
    local_178 = DAT_00012008;
    __n = 0x14;
    local_174 = DAT_0001200c;
    local_16c = 0;
    local_170 = 0;
    FUN_00011bd0(&local_184,param_3,param_4);
    FUN_00011cb0(__src,&local_184);
  }
  memset(local_80,0,0x41);
  memset(local_c4,0,0x41);
  bcopy(__src,local_80,__n);
  bcopy(__src,local_c4,__n);
  uVar1 = DAT_00011ffc;
  iVar4 = 0;
  do {
    pbVar6 = local_80;
    pbVar6[iVar4] = pbVar6[iVar4] ^ 0x36;
    local_c4[iVar4] = local_c4[iVar4] ^ 0x5c;
    iVar4 = iVar4 + 1;
  } while (iVar4 != 0x40);
  FUN_00011da4(auStack_c8);
  uVar3 = DAT_00012004;
  uVar2 = DAT_00012000;
  local_118 = DAT_00012008;
  local_114 = DAT_0001200c;
  local_124 = uVar1;
  local_120 = DAT_00012000;
  local_11c = DAT_00012004;
  local_10c = 0;
  local_110 = 0;
  uVar5 = DAT_0001200c;
  uVar7 = DAT_00012008;
  FUN_00011bd0(&local_124,pbVar6,0x40,DAT_00012008,DAT_0001200c,DAT_00012008);
  FUN_00011bd0(&local_124,param_1,param_2);
  FUN_00011cb0(param_5,&local_124);
  FUN_00011da4(auStack_c8);
  local_124 = uVar1;
  local_120 = uVar2;
  local_11c = uVar3;
  local_10c = 0;
  local_110 = 0;
  local_118 = uVar7;
  local_114 = uVar5;
  FUN_00011bd0(&local_124,local_c4,0x40);
  FUN_00011bd0(&local_124,param_5,0x14);
  FUN_00011cb0(param_5,&local_124);
  return;
}


