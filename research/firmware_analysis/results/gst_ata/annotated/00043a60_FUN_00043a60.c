/* 00043a60 FUN_00043a60 */

void FUN_00043a60(char *param_1,int param_2)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  char *pcVar4;
  undefined4 uVar5;
  char *pcVar6;
  bool bVar7;
  
  do {
    pcVar2 = param_1 + 1;
    cVar1 = *param_1;
    param_1 = pcVar2;
  } while (cVar1 != '\"');
  pcVar6 = (char *)(param_2 + 0x10);
  while( true ) {
    if (*pcVar2 == '\"') break;
    *pcVar6 = *pcVar2;
    pcVar2 = pcVar2 + 1;
    pcVar6 = pcVar6 + 1;
  }
  do {
    pcVar6 = pcVar2 + 1;
    cVar1 = *pcVar2;
    pcVar2 = pcVar6;
  } while (cVar1 != ',');
  pcVar2 = strchr(pcVar6,0x22);
  bVar7 = pcVar2 == (char *)0x0;
  while (!bVar7) {
    bVar7 = *pcVar6 == '\"';
    pcVar6 = pcVar6 + 1;
  }
  pcVar2 = strchr(pcVar6,0x22);
  if (pcVar2 != (char *)0x0) {
    do {
      pcVar2 = pcVar6 + 1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar2;
    } while (cVar1 != '\"');
  }
  do {
    cVar1 = *pcVar6;
    pcVar2 = pcVar6 + 1;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != ',');
  do {
    pcVar6 = pcVar2 + 1;
    cVar1 = *pcVar2;
    pcVar2 = pcVar6;
  } while (cVar1 != ',');
  iVar3 = atoi(pcVar6);
  if (iVar3 == 2) {
    uVar5 = 1;
  }
  else {
    uVar5 = 8;
  }
  *(undefined4 *)(param_2 + 8) = uVar5;
  do {
    cVar1 = *pcVar6;
    pcVar2 = pcVar6 + 1;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != ',');
  do {
    pcVar6 = pcVar2 + 1;
    cVar1 = *pcVar2;
    pcVar2 = pcVar6;
  } while (cVar1 != ',');
  pcVar2 = strchr(pcVar6,0x2c);
  bVar7 = pcVar2 == (char *)0x0;
  while (!bVar7) {
    bVar7 = *pcVar6 == ',';
    pcVar6 = pcVar6 + 1;
  }
  pcVar4 = strchr(pcVar6,0x2c);
  pcVar2 = pcVar6;
  if (pcVar4 != (char *)0x0) {
    do {
      pcVar2 = pcVar6 + 1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar2;
    } while (cVar1 != ',');
  }
  iVar3 = atoi(pcVar2);
  uVar5 = DAT_00043bb0 /* "len:%d" */;
  *(int *)(param_2 + 0xc) = iVar3;
  FUN_000520dc(0,DAT_00043bb4 /* "cdma_sms_decode" */,DAT_00043bb8 /* "pdu.c" */,DAT_00043bbc,uVar5,iVar3);
  return;
}


