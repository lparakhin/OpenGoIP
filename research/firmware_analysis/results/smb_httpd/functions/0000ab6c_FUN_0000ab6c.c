/* 0000ab6c FUN_0000ab6c */

uint FUN_0000ab6c(undefined4 param_1,byte *param_2)

{
  byte bVar1;
  bool bVar2;
  uint uVar3;
  byte *pbVar4;
  uint uVar5;
  uint uVar6;
  byte *local_18;
  
  uVar5 = 0;
  uVar6 = 0;
  bVar2 = false;
  local_18 = param_2;
  if ((*(byte *)(*DAT_0000ad44 + (uint)*param_2 * 2) & 0x20) != 0) {
    pbVar4 = param_2 + 1;
    do {
      local_18 = pbVar4;
      pbVar4 = local_18 + 1;
    } while ((*(byte *)(*DAT_0000ad44 + (uint)*local_18 * 2) & 0x20) != 0);
  }
  bVar1 = *local_18;
  while (bVar1 != 0) {
    if (bVar1 == 0x21) {
      local_18 = local_18 + 1;
      bVar2 = true;
    }
    uVar3 = FUN_0000aa60(param_1,&local_18);
    if (bVar2) {
      uVar3 = (uint)(uVar3 == 0);
      bVar2 = false;
    }
    if (uVar6 == 1) {
      if (uVar3 != 0) {
        uVar3 = 1;
      }
      if (uVar5 == 0) {
        uVar5 = 0;
      }
      else {
        uVar5 = uVar3 & 1;
      }
    }
    else if (uVar6 < 2) {
      if (uVar6 == 0) {
        uVar5 = uVar3;
      }
    }
    else if (uVar6 == 2) {
      if (uVar5 == 0 && uVar3 == 0) {
        uVar5 = 0;
      }
      else {
        uVar5 = 1;
      }
    }
    bVar1 = *(byte *)(*DAT_0000ad44 + (uint)*local_18 * 2);
    pbVar4 = local_18;
    while ((bVar1 & 0x20) != 0) {
      pbVar4 = pbVar4 + 1;
      bVar1 = *(byte *)(*DAT_0000ad44 + (uint)*pbVar4 * 2);
    }
    if ((*pbVar4 == 0x26) && (pbVar4[1] == 0x26)) {
      uVar6 = 1;
      local_18 = pbVar4 + 2;
      if ((*(byte *)(*DAT_0000ad44 + (uint)pbVar4[2] * 2) & 0x20) != 0) {
        pbVar4 = pbVar4 + 3;
        do {
          local_18 = pbVar4;
          pbVar4 = local_18 + 1;
        } while ((*(byte *)(*DAT_0000ad44 + (uint)*local_18 * 2) & 0x20) != 0);
      }
    }
    else if ((*pbVar4 == 0x7c) && (pbVar4[1] == 0x7c)) {
      uVar6 = 2;
      local_18 = pbVar4 + 2;
      if ((*(byte *)(*DAT_0000ad44 + (uint)pbVar4[2] * 2) & 0x20) != 0) {
        pbVar4 = pbVar4 + 3;
        do {
          local_18 = pbVar4;
          pbVar4 = local_18 + 1;
        } while ((*(byte *)(*DAT_0000ad44 + (uint)*local_18 * 2) & 0x20) != 0);
      }
    }
    else {
      uVar6 = 0;
      local_18 = pbVar4;
    }
    bVar1 = *local_18;
  }
  return uVar5;
}


