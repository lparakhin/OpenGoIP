/* 000158d4 FUN_000158d4 */

byte * FUN_000158d4(byte *param_1,byte *param_2,int param_3,char *param_4)

{
  byte bVar1;
  int *piVar2;
  size_t sVar3;
  char *pcVar4;
  byte *pbVar5;
  uint uVar6;
  
  piVar2 = DAT_00015a04;
  do {
    pbVar5 = param_1;
    uVar6 = (uint)*pbVar5;
    param_1 = pbVar5 + 1;
  } while ((*(ushort *)(*DAT_00015a04 + uVar6 * 2) & 0x20) != 0);
  if (uVar6 == 0) {
    pbVar5 = (byte *)0x0;
  }
  else {
    if (param_4 == (char *)0x0) {
      if (uVar6 == 0x22 || uVar6 == 0x27) {
        pbVar5 = (byte *)FUN_0001588c(pbVar5 + 1,uVar6,param_2,param_3);
        return pbVar5;
      }
      while( true ) {
        bVar1 = *pbVar5;
        if ((bVar1 == 0) || (param_3 < 1 || (*(ushort *)(*piVar2 + (uint)bVar1 * 2) & 0x20) != 0))
        break;
        *param_2 = bVar1;
        param_3 = param_3 + -1;
        pbVar5 = pbVar5 + 1;
        param_2 = param_2 + 1;
      }
    }
    else {
      while( true ) {
        bVar1 = *pbVar5;
        uVar6 = (uint)bVar1;
        if (uVar6 == 0 || param_3 < 1) break;
        if (uVar6 == 0x22 || uVar6 == 0x27) {
          pbVar5 = (byte *)FUN_0001588c(pbVar5,uVar6,param_2,param_3);
          sVar3 = strlen((char *)param_2);
          param_2 = param_2 + sVar3;
        }
        else {
          pcVar4 = strchr(param_4,uVar6);
          if (pcVar4 != (char *)0x0) break;
          *param_2 = bVar1;
          pbVar5 = pbVar5 + 1;
          param_3 = param_3 + -1;
          param_2 = param_2 + 1;
        }
      }
    }
    *param_2 = 0;
  }
  return pbVar5;
}


