/* 00011530 FUN_00011530 */

uint FUN_00011530(undefined4 param_1,byte *param_2)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  byte *pbVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  byte *local_2c;
  
  uVar6 = 0;
  uVar8 = 0;
  bVar2 = false;
  local_2c = param_2;
  while( true ) {
    pbVar5 = local_2c;
    bVar1 = *local_2c;
    iVar3 = isspace((uint)bVar1);
    if (iVar3 == 0) break;
    local_2c = pbVar5 + 1;
  }
  uVar7 = uVar6;
  if (bVar1 != 0) {
    do {
      if (*pbVar5 == 0x21) {
        bVar2 = true;
        local_2c = pbVar5 + 1;
      }
      uVar4 = FUN_00011420(param_1,&local_2c);
      if (bVar2) {
        uVar4 = (uint)(uVar4 == 0);
        bVar2 = false;
      }
      if (uVar8 == 1) {
        if (uVar4 != 0) {
          uVar4 = 1;
        }
        uVar6 = uVar4;
        if (uVar7 == 0) {
          uVar6 = 0;
        }
      }
      else if (uVar8 < 2) {
        uVar6 = uVar4;
        if (uVar8 != 0) {
          uVar6 = uVar7;
        }
      }
      else {
        uVar6 = uVar7;
        if (uVar8 == 2) {
          if (uVar4 != 0) {
            uVar4 = 1;
          }
          uVar6 = uVar4;
          if (uVar7 != 0) {
            uVar6 = 1;
          }
        }
      }
      while( true ) {
        pbVar5 = local_2c;
        bVar1 = *local_2c;
        iVar3 = isspace((uint)bVar1);
        if (iVar3 == 0) break;
        local_2c = pbVar5 + 1;
      }
      if ((bVar1 == 0x26) && (pbVar5[1] == 0x26)) {
        uVar8 = 1;
        pbVar5 = pbVar5 + 2;
        while (local_2c = pbVar5, iVar3 = isspace((uint)*pbVar5), iVar3 != 0) {
          pbVar5 = pbVar5 + 1;
        }
      }
      else if ((*pbVar5 == 0x7c) && (pbVar5[1] == 0x7c)) {
        uVar8 = 2;
        pbVar5 = pbVar5 + 2;
        while (local_2c = pbVar5, iVar3 = isspace((uint)*pbVar5), iVar3 != 0) {
          pbVar5 = pbVar5 + 1;
        }
      }
      else {
        uVar8 = 0;
      }
      pbVar5 = local_2c;
      uVar7 = uVar6;
    } while (*local_2c != 0);
  }
  return uVar6;
}


