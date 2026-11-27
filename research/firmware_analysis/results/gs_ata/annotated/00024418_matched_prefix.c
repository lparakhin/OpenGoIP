/* 00024418 matched_prefix */

int matched_prefix(undefined4 param_1,byte *param_2)

{
  byte bVar1;
  char *pcVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte local_98 [128];
  
  pbVar6 = local_98;
  memset(local_98,0,0x80);
  sprintf((char *)local_98,DAT_000245bc,param_1);
  iVar5 = 0;
  pbVar7 = local_98;
  if ((*param_2 != 0) && (pbVar7 = local_98, local_98[0] != 0)) {
    do {
      bVar1 = *pbVar6;
      if (bVar1 == 0x5b) {
        pcVar2 = strchr((char *)(pbVar6 + 1),0x2d);
        if (pcVar2 == (char *)0x0) {
          return 0;
        }
        *pcVar2 = '\0';
        iVar5 = atoi((char *)(pbVar6 + 1));
        pcVar3 = strchr(pcVar2 + 1,0x5d);
        if (pcVar3 == (char *)0x0) {
          return 0;
        }
        pbVar6 = (byte *)(pcVar3 + 1);
        *pcVar3 = '\0';
        iVar4 = atoi(pcVar2 + 1);
        if ((iVar5 < iVar4) &&
           (((int)(*param_2 - 0x30) < iVar5 || (iVar4 < (int)(*param_2 - 0x30))))) {
          return 0;
        }
        if (iVar4 < iVar5) {
          if ((int)(*param_2 - 0x30) < iVar4) {
            return 0;
          }
          if (iVar5 < (int)(*param_2 - 0x30)) {
            return 0;
          }
        }
LAB_00024538:
        iVar5 = 0;
      }
      else {
        if (bVar1 != 0x78 && bVar1 != 0x58) {
          if (*param_2 != bVar1) {
            return 0;
          }
          goto LAB_00024538;
        }
        if ((bVar1 != 0x58 && bVar1 != 0x78) || (*param_2 == 0)) goto LAB_00024578;
        iVar5 = 1;
      }
      param_2 = param_2 + 1;
      pbVar6 = pbVar6 + 1;
      if ((*param_2 == 0) || (*pbVar6 == 0)) goto LAB_00024578;
    } while( true );
  }
LAB_00024580:
  bVar1 = *pbVar7;
  if ((bVar1 == 0 || bVar1 == 0x78) || (bVar1 == 0x58)) {
    iVar5 = 1;
  }
  return iVar5;
LAB_00024578:
  pbVar7 = pbVar6;
  if (iVar5 != 0) {
    return 0;
  }
  goto LAB_00024580;
}


