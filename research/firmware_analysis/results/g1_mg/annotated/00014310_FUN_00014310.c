/* 00014310 FUN_00014310 */

void FUN_00014310(undefined4 param_1,byte *param_2)

{
  byte *pbVar1;
  byte bVar2;
  uint uVar3;
  byte *pbVar4;
  undefined1 auStack_10c [256];
  
  bVar2 = *param_2;
  uVar3 = bVar2 & 0x1f;
  switch(param_2[1]) {
  case 200:
    param_2 = param_2 + 0x1c;
    if ((bVar2 & 0x1f) != 0) {
      do {
        FUN_0001430c(param_2);
        uVar3 = uVar3 - 1;
        param_2 = param_2 + 0x18;
      } while (uVar3 != 0);
    }
    break;
  case 0xc9:
    param_2 = param_2 + 8;
    if ((bVar2 & 0x1f) != 0) {
      do {
        FUN_0001430c(param_2);
        uVar3 = uVar3 - 1;
        param_2 = param_2 + 0x18;
      } while (uVar3 != 0);
    }
    break;
  case 0xca:
    pbVar4 = param_2 + 8;
    bVar2 = param_2[8];
    while (bVar2 != 0) {
      memcpy(auStack_10c,pbVar4 + 2,(uint)pbVar4[1]);
      auStack_10c[pbVar4[1]] = 0;
      pbVar1 = pbVar4 + pbVar4[1] + 2;
      pbVar4 = pbVar4 + pbVar4[1] + 2;
      bVar2 = *pbVar1;
    }
  }
  return;
}


