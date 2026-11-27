/* 00031984 FUN_00031984 */

void FUN_00031984(char *param_1,int param_2)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  undefined4 uVar4;
  char *pcVar5;
  char *pcVar6;
  
  do {
    pcVar5 = param_1 + 1;
    cVar1 = *param_1;
    param_1 = pcVar5;
  } while (cVar1 != '\"');
  cVar1 = *pcVar5;
  pcVar6 = (char *)(param_2 + 0x10);
  while (cVar1 != '\"') {
    *pcVar6 = cVar1;
    pcVar5 = pcVar5 + 1;
    pcVar6 = pcVar6 + 1;
    cVar1 = *pcVar5;
  }
  do {
    pcVar6 = pcVar5 + 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar6;
  } while (cVar1 != ',');
  pcVar2 = strchr(pcVar6,0x22);
  if (pcVar2 != (char *)0x0) {
    do {
      pcVar6 = pcVar5 + 1;
      cVar1 = *pcVar5;
      pcVar5 = pcVar6;
    } while (cVar1 != '\"');
  }
  pcVar2 = strchr(pcVar6,0x22);
  pcVar5 = pcVar6;
  if (pcVar2 != (char *)0x0) {
    do {
      cVar1 = *pcVar5;
      pcVar6 = pcVar5 + 1;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\"');
  }
  do {
    cVar1 = *pcVar6;
    pcVar5 = pcVar6 + 1;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != ',');
  do {
    pcVar6 = pcVar5 + 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar6;
  } while (cVar1 != ',');
  iVar3 = atoi(pcVar6);
  if (iVar3 == 2) {
    uVar4 = 1;
  }
  else {
    uVar4 = 8;
  }
  *(undefined4 *)(param_2 + 8) = uVar4;
  do {
    cVar1 = *pcVar6;
    pcVar5 = pcVar6 + 1;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != ',');
  do {
    pcVar6 = pcVar5 + 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar6;
  } while (cVar1 != ',');
  pcVar2 = strchr(pcVar6,0x2c);
  if (pcVar2 != (char *)0x0) {
    do {
      pcVar6 = pcVar5 + 1;
      cVar1 = *pcVar5;
      pcVar5 = pcVar6;
    } while (cVar1 != ',');
  }
  pcVar2 = strchr(pcVar6,0x2c);
  pcVar5 = pcVar6;
  if (pcVar2 != (char *)0x0) {
    do {
      pcVar6 = pcVar5 + 1;
      cVar1 = *pcVar5;
      pcVar5 = pcVar6;
    } while (cVar1 != ',');
  }
  iVar3 = atoi(pcVar6);
  uVar4 = DAT_00031ac8 /* "len:%d" */;
  *(int *)(param_2 + 0xc) = iVar3;
  FUN_0003e1e4(0,DAT_00031acc /* "cdma_sms_decode" */,DAT_00031ad0 /* "pdu.c" */,DAT_00031ad4,uVar4,iVar3);
  return;
}


