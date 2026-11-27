/* 00014890 FUN_00014890 */

void FUN_00014890(char *param_1)

{
  bool bVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;
  char *pcVar7;
  int iVar8;
  int iVar9;
  
  pcVar3 = strchr(param_1,0x2c);
  if (pcVar3 == (char *)0x0) {
    return;
  }
  bVar1 = false;
  *pcVar3 = '\0';
  iVar4 = atoi(param_1);
  pcVar5 = strchr(pcVar3 + 1,0x2c);
  if (pcVar5 == (char *)0x0) {
    return;
  }
  *pcVar5 = '\0';
  iVar6 = atoi(pcVar3 + 1);
  piVar2 = DAT_00014958;
  iVar9 = 0;
  pcVar3 = pcVar5 + 1;
  while( true ) {
    bVar1 = (bool)(bVar1 ^ 1);
    if (*piVar2 <= iVar9) {
      bVar1 = false;
    }
    if (!bVar1) {
      return;
    }
    pcVar7 = strchr(pcVar3,0x2c);
    pcVar5 = pcVar3;
    if (pcVar7 != (char *)0x0) {
      *pcVar7 = '\0';
      pcVar5 = pcVar7 + 1;
    }
    bVar1 = pcVar7 == (char *)0x0;
    iVar8 = FUN_00022d38(iVar9);
    if (iVar8 == 0) break;
    FUN_000147a8(iVar8,pcVar3,iVar4,iVar6);
    iVar9 = iVar9 + 1;
    pcVar3 = pcVar5;
  }
  return;
}


