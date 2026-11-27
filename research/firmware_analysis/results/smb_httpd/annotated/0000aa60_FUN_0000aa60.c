/* 0000aa60 FUN_0000aa60 */

uint FUN_0000aa60(undefined4 param_1,undefined4 *param_2)

{
  byte bVar1;
  char *pcVar2;
  size_t sVar3;
  int iVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  uint local_18;
  
  local_18 = 0;
  pbVar5 = (byte *)*param_2;
  bVar1 = *(byte *)(*DAT_0000ab68 + (uint)*pbVar5 * 2);
  while ((bVar1 & 0x20) != 0) {
    pbVar5 = pbVar5 + 1;
    bVar1 = *(byte *)(*DAT_0000ab68 + (uint)*pbVar5 * 2);
  }
  pbVar7 = pbVar5;
  if ((*pbVar5 == 0x24) && (pbVar5[1] == 0x28)) {
    pbVar5 = pbVar5 + 2;
    pcVar2 = strchr((char *)pbVar5,0x29);
    if (pcVar2 == (char *)0x0) {
      sVar3 = strlen((char *)pbVar5);
      pbVar6 = pbVar5 + sVar3;
    }
    else {
      pbVar6 = (byte *)(pcVar2 + 1);
      *pcVar2 = '\0';
    }
    pbVar5 = (byte *)FUN_0000a3b8(param_1,pbVar5);
  }
  else {
    for (; pbVar6 = pbVar7, *pbVar7 != 0; pbVar7 = pbVar7 + 1) {
      if ((*(byte *)(*DAT_0000ab68 + (uint)*pbVar7 * 2) & 0x20) != 0) {
        pbVar6 = pbVar7 + 1;
        *pbVar7 = 0;
        break;
      }
    }
  }
  if (((pbVar5 != (byte *)0x0) && (iVar4 = FUN_00009d18(pbVar5,&local_18), iVar4 < 0)) &&
     (local_18 = (uint)*pbVar5, local_18 != 0)) {
    local_18 = 1;
  }
  *param_2 = pbVar6;
  return local_18;
}


