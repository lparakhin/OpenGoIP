/* 00009b38 FUN_00009b38 */

void FUN_00009b38(undefined4 *param_1,undefined4 param_2,char *param_3,size_t param_4,void *param_5,
                 undefined1 param_6,char *param_7,undefined1 param_8,int param_9,undefined1 param_10
                 )

{
  size_t sVar1;
  size_t sVar2;
  int iVar3;
  char *__s1;
  undefined4 uVar4;
  undefined1 *puVar5;
  int iVar6;
  undefined1 local_fc8;
  undefined1 local_fc7;
  undefined1 local_fc6;
  undefined1 auStack_fc5 [4001];
  
  memset(&local_fc8,0,4000);
  if (*DAT_00009ecc != 0) {
    FUN_0000dba4(0,DAT_00009ed4 /* "encode_deliver_sm" */,DAT_00009ed8 /* "client.c" */,0xc4,DAT_00009ed0 /* "code:%d, num:%s, len:%d, msg:%s" */,param_2,param_3,param_4,param_5);
  }
  local_fc8 = 0;
  local_fc7 = 0;
  local_fc6 = 0;
  sVar1 = strlen(param_3);
  memcpy(auStack_fc5,param_3,sVar1);
  sVar1 = strlen(param_3);
  auStack_fc5[sVar1 + 1] = param_6;
  auStack_fc5[sVar1 + 2] = 0;
  sVar2 = strlen(param_7);
  puVar5 = auStack_fc5 + sVar1 + 3;
  memcpy(puVar5,param_7,sVar2);
  sVar2 = strlen(param_7);
  puVar5[sVar2 + 1] = param_8;
  iVar6 = sVar1 + sVar2;
  if (*DAT_00009ecc != 0) {
    FUN_0000dd24(0,DAT_00009ed4 /* "encode_deliver_sm" */,DAT_00009ed8 /* "client.c" */,0xd4);
  }
  iVar3 = FUN_00010964(DAT_00009edc /* "SMPP_CLI_DELIVER_TYPE" */);
  if (iVar3 != 0) {
    __s1 = (char *)FUN_00010964(DAT_00009edc /* "SMPP_CLI_DELIVER_TYPE" */);
    iVar3 = strcmp(__s1,DAT_00009ee0);
    if (iVar3 == 0) {
      if (*DAT_00009ecc != 0) {
        FUN_0000dd24(0,DAT_00009ed4 /* "encode_deliver_sm" */,DAT_00009ed8 /* "client.c" */,0xf0);
      }
      puVar5[sVar2 + 2] = 0;
      iVar6 = iVar6 + 9;
      puVar5[sVar2 + 3] = (char)param_2;
      puVar5 = puVar5 + sVar2 + 4;
      goto LAB_00009d90;
    }
  }
  if (*DAT_00009ecc != 0) {
    FUN_0000dd24(0,DAT_00009ed4 /* "encode_deliver_sm" */,DAT_00009ed8 /* "client.c" */,0xd7);
  }
  puVar5[sVar2 + 2] = 8;
  puVar5[sVar2 + 3] = 0;
  puVar5[sVar2 + 4] = 0;
  puVar5[sVar2 + 5] = 0;
  puVar5[sVar2 + 6] = 0;
  puVar5[sVar2 + 7] = 0;
  puVar5[sVar2 + 8] = (char)param_2;
  puVar5[sVar2 + 9] = 0;
  iVar3 = sVar2 + 0xb;
  if ((int)param_4 < 0xff) {
    puVar5[sVar2 + 10] = (char)param_4;
    iVar6 = iVar6 + 0x11;
  }
  else {
    puVar5[sVar2 + 10] = 0;
    puVar5[sVar2 + 0xb] = 4;
    puVar5[sVar2 + 0xc] = 0x24;
    puVar5[sVar2 + 0xd] = (char)(param_4 >> 8);
    iVar6 = iVar6 + 0x15;
    puVar5[sVar2 + 0xe] = (char)param_4;
    iVar3 = sVar2 + 0xf;
  }
  memcpy(puVar5 + iVar3,param_5,param_4);
  puVar5 = puVar5 + iVar3 + param_4 + 1;
  iVar6 = iVar6 + param_4;
LAB_00009d90:
  if (param_9 != 0) {
    if (*DAT_00009ecc != 0) {
      FUN_0000dd24(0,DAT_00009ed4 /* "encode_deliver_sm" */,DAT_00009ed8 /* "client.c" */,0xf7);
    }
    *puVar5 = 0;
    puVar5[1] = 0x1e;
    snprintf(puVar5 + 4,10,DAT_00009ee4,param_9);
    sVar1 = strlen(puVar5 + 4);
    if (*DAT_00009ecc != 0) {
      FUN_0000dd24(0,DAT_00009ed4 /* "encode_deliver_sm" */,DAT_00009ed8 /* "client.c" */,0xff);
    }
    puVar5[2] = (char)sVar1;
    puVar5[3] = (char)sVar1;
    puVar5[sVar1 + 5] = 4;
    puVar5[sVar1 + 6] = 0x27;
    puVar5[sVar1 + 7] = 0;
    puVar5[sVar1 + 8] = 1;
    puVar5[sVar1 + 9] = param_10;
    iVar6 = iVar6 + 6 + sVar1;
    if (*DAT_00009ecc != 0) {
      FUN_0000dd24(0,DAT_00009ed4 /* "encode_deliver_sm" */,DAT_00009ed8 /* "client.c" */,DAT_00009ee8);
    }
  }
  uVar4 = *param_1;
  iVar3 = *(int *)(param_1[2] + 0x24) + 1;
  *(int *)(param_1[2] + 0x24) = iVar3;
  FUN_0000949c(uVar4,5,0,iVar3,&local_fc8,iVar6);
  return;
}


