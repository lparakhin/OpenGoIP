/* 00023de0 FUN_00023de0 */

bool FUN_00023de0(char *param_1,byte *param_2)

{
  byte bVar1;
  char *pcVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  byte *pbVar6;
  bool bVar7;
  byte local_98 [128];
  
  pbVar6 = local_98;
  memset(local_98,0,0x80);
  strcpy((char *)local_98,param_1);
  bVar7 = false;
  while( true ) {
    if ((*param_2 == 0) || (bVar1 = *pbVar6, bVar1 == 0)) break;
    if (bVar1 == 0x5b) {
      pcVar2 = strchr((char *)(pbVar6 + 1),0x2d);
      if (pcVar2 == (char *)0x0) {
        return false;
      }
      *pcVar2 = '\0';
      iVar3 = atoi((char *)(pbVar6 + 1));
      pcVar4 = strchr(pcVar2 + 1,0x5d);
      if (pcVar4 == (char *)0x0) {
        return false;
      }
      pbVar6 = (byte *)(pcVar4 + 1);
      *pcVar4 = '\0';
      iVar5 = atoi(pcVar2 + 1);
      if (((iVar3 < iVar5) && (((int)(*param_2 - 0x30) < iVar3 || (iVar5 < (int)(*param_2 - 0x30))))
          ) || ((iVar5 < iVar3 &&
                (((int)(*param_2 - 0x30) < iVar5 || (iVar3 < (int)(*param_2 - 0x30)))))))
      goto LAB_00023f34;
LAB_00023ee0:
      bVar7 = false;
    }
    else {
      if (bVar1 != 0x58 && bVar1 != 0x78) {
        if (*param_2 == bVar1) goto LAB_00023ee0;
        goto LAB_00023f34;
      }
      if (bVar1 != 0x78 && bVar1 != 0x58) break;
      bVar7 = true;
    }
    pbVar6 = pbVar6 + 1;
    param_2 = param_2 + 1;
  }
  if (bVar7) {
LAB_00023f34:
    bVar7 = false;
  }
  else {
    bVar1 = *pbVar6;
    if (bVar1 == 0x78 || bVar1 == 0) {
      bVar7 = true;
    }
    else {
      bVar7 = bVar1 == 0x58;
    }
  }
  return bVar7;
}


