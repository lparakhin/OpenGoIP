/* 0000a4dc FUN_0000a4dc */

undefined4 FUN_0000a4dc(undefined4 *param_1)

{
  size_t sVar1;
  size_t sVar2;
  undefined4 uVar3;
  int iVar4;
  char *pcVar5;
  undefined1 *__dest;
  undefined1 auStack_118 [256];
  
  memset(auStack_118,0,0x100);
  pcVar5 = (char *)*DAT_0000a5c0;
  sVar1 = strlen(pcVar5);
  memcpy(auStack_118,pcVar5,sVar1);
  sVar1 = strlen(pcVar5);
  pcVar5 = (char *)*DAT_0000a5c4;
  __dest = auStack_118 + sVar1 + 1;
  sVar2 = strlen(pcVar5);
  memcpy(__dest,pcVar5,sVar2);
  sVar2 = strlen(pcVar5);
  __dest[sVar2 + 2] = 0x34;
  uVar3 = *param_1;
  iVar4 = *(int *)(param_1[2] + 0x24) + 1;
  *(int *)(param_1[2] + 0x24) = iVar4;
  FUN_0000949c(uVar3,9,0,iVar4,auStack_118,sVar2 + sVar1 + 1 + 6);
  if (*DAT_0000a5c8 != 0) {
    FUN_0000dd24(0,DAT_0000a5cc /* "smpp_client_sendbind" */,DAT_0000a5d0 /* "client.c" */,DAT_0000a5d4);
  }
  return 0;
}


