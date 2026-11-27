/* 0000a3b8 FUN_0000a3b8 */

byte * FUN_0000a3b8(undefined4 param_1,byte *param_2)

{
  byte bVar1;
  int *piVar2;
  byte *pbVar3;
  int iVar4;
  char *pcVar5;
  byte *pbVar6;
  undefined4 uVar7;
  uint local_18;
  uint local_14;
  
  piVar2 = DAT_0000a5a0;
  local_18 = 0;
  bVar1 = *(byte *)(*DAT_0000a5a0 + (uint)*param_2 * 2);
  while ((bVar1 & 0x20) != 0) {
    param_2 = param_2 + 1;
    bVar1 = *(byte *)(*DAT_0000a5a0 + (uint)*param_2 * 2);
  }
  if (*param_2 == 0x21) {
    local_18 = 7;
  }
  pbVar3 = (byte *)FUN_0000a1cc(param_1,param_2,DAT_0000a5a4);
  if (pbVar3 != (byte *)0x0) {
    if ((local_18 == 0) || (iVar4 = FUN_00009d80(local_18,DAT_0000a5a4,0,DAT_0000a5a4), -1 < iVar4))
    {
      bVar1 = *(byte *)(*piVar2 + (uint)*pbVar3 * 2);
      while ((bVar1 & 0x20) != 0) {
        pbVar3 = pbVar3 + 1;
        bVar1 = *(byte *)(*piVar2 + (uint)*pbVar3 * 2);
      }
      bVar1 = *pbVar3;
      pbVar6 = pbVar3;
      pbVar3 = DAT_0000a5a4;
      while (DAT_0000a5a4 = pbVar3, bVar1 != 0) {
        if (bVar1 == 0x3f) {
          pbVar6 = pbVar6 + 1;
          pcVar5 = strchr((char *)pbVar6,0x3a);
          if (pcVar5 != (char *)0x0) {
            *pcVar5 = '\0';
            iVar4 = FUN_00009d18(DAT_0000a5a4,&local_14);
            if ((iVar4 < 0) && (local_14 = (uint)*DAT_0000a5a4, local_14 != 0)) {
              local_14 = 1;
            }
            if (local_14 == 0) {
              pbVar6 = (byte *)(pcVar5 + 1);
            }
            pbVar3 = (byte *)FUN_0000a3b8(param_1,pbVar6);
            return pbVar3;
          }
          return (byte *)0x0;
        }
        pbVar6 = (byte *)FUN_0000a2d4(pbVar6,&local_18);
        uVar7 = DAT_0000a5a8;
        if (pbVar6 == (byte *)0x0) {
          return (byte *)0x0;
        }
        if ((local_18 & 0x80) == 0) {
          uVar7 = 0;
        }
        else {
          pbVar6 = (byte *)FUN_0000a1cc(param_1,pbVar6,DAT_0000a5a8);
          if (pbVar6 == (byte *)0x0) {
            return (byte *)0x0;
          }
        }
        iVar4 = FUN_00009d80(local_18,DAT_0000a5a4,uVar7,DAT_0000a5a4);
        if (iVar4 < 0) goto LAB_0000a448;
        bVar1 = *(byte *)(*DAT_0000a5a0 + (uint)*pbVar6 * 2);
        while ((bVar1 & 0x20) != 0) {
          pbVar6 = pbVar6 + 1;
          bVar1 = *(byte *)(*DAT_0000a5a0 + (uint)*pbVar6 * 2);
        }
        pbVar3 = DAT_0000a5a4;
        bVar1 = *pbVar6;
      }
    }
    else {
LAB_0000a448:
      pbVar3 = (byte *)0x0;
    }
  }
  return pbVar3;
}


