/* 0001996c full_lines_call_test */

void full_lines_call_test(char *param_1)

{
  bool bVar1;
  byte bVar2;
  int *piVar3;
  char *pcVar4;
  int iVar5;
  char *pcVar6;
  int iVar7;
  int iVar8;
  char *pcVar9;
  int iVar10;
  
  bVar2 = 0;
  iVar10 = 0;
  pcVar4 = strchr(param_1,0x2c);
  if (pcVar4 == (char *)0x0) {
    return;
  }
  *pcVar4 = '\0';
  iVar5 = atoi(param_1);
  pcVar6 = strchr(pcVar4 + 1,0x2c);
  if (pcVar6 == (char *)0x0) {
    return;
  }
  *pcVar6 = '\0';
  iVar7 = atoi(pcVar4 + 1);
  piVar3 = DAT_00019a4c;
  pcVar4 = pcVar6 + 1;
  if (*DAT_00019a4c < 1) {
    return;
  }
  do {
    pcVar6 = strchr(pcVar4,0x2c);
    if (pcVar6 == (char *)0x0) {
      bVar2 = 1;
      pcVar9 = pcVar4;
    }
    else {
      pcVar9 = pcVar6 + 1;
      *pcVar6 = '\0';
    }
    iVar8 = get_channel_by_id(iVar10);
    iVar10 = iVar10 + 1;
    if (iVar8 == 0) {
      return;
    }
    handle_auto_dial2(iVar8,pcVar4,iVar5,iVar7);
    bVar1 = (bool)(bVar2 ^ 1);
    if (*piVar3 <= iVar10) {
      bVar1 = false;
    }
    pcVar4 = pcVar9;
  } while (bVar1);
  return;
}


