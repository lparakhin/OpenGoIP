/* 00009a90 FUN_00009a90 */

void FUN_00009a90(undefined4 *param_1,undefined4 param_2,char *param_3,size_t param_4,void *param_5,
                 undefined1 param_6,char *param_7,undefined1 param_8)

{
  size_t sVar1;
  size_t sVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined1 *__dest;
  undefined1 local_fc8;
  undefined1 local_fc7;
  undefined1 local_fc6;
  undefined1 auStack_fc5 [4001];
  
  memset(&local_fc8,0,4000);
  FUN_0000cffc(0,DAT_00009c58 /* "encode_deliver_sm" */,DAT_00009c5c /* "smpp_api.c" */,0xb0,DAT_00009c54 /* "code:%d, num:%s, len:%d, msg:%s" */,param_2,param_3,param_4,param_5);
  local_fc8 = 0;
  local_fc7 = 0;
  local_fc6 = 0;
  sVar1 = strlen(param_3);
  memcpy(auStack_fc5,param_3,sVar1);
  sVar1 = strlen(param_3);
  auStack_fc5[sVar1 + 1] = param_6;
  auStack_fc5[sVar1 + 2] = 0;
  __dest = auStack_fc5 + sVar1 + 3;
  sVar2 = strlen(param_7);
  memcpy(__dest,param_7,sVar2);
  sVar2 = strlen(param_7);
  __dest[sVar2 + 1] = param_8;
  __dest[sVar2 + 2] = 8;
  __dest[sVar2 + 3] = 0;
  __dest[sVar2 + 4] = 0;
  __dest[sVar2 + 5] = 0;
  __dest[sVar2 + 6] = 0;
  __dest[sVar2 + 7] = 0;
  __dest[sVar2 + 8] = (char)param_2;
  __dest[sVar2 + 9] = 0;
  iVar4 = sVar2 + 0xb;
  if ((int)param_4 < 0xff) {
    __dest[sVar2 + 10] = (char)param_4;
    iVar5 = sVar1 + sVar2 + 0x11;
  }
  else {
    __dest[sVar2 + 10] = 0;
    __dest[sVar2 + 0xb] = 4;
    __dest[sVar2 + 0xc] = 0x24;
    __dest[sVar2 + 0xd] = (char)(param_4 >> 8);
    iVar5 = sVar1 + sVar2 + 0x15;
    __dest[sVar2 + 0xe] = (char)param_4;
    iVar4 = sVar2 + 0xf;
  }
  memcpy(__dest + iVar4,param_5,param_4);
  uVar3 = *param_1;
  iVar4 = *(int *)(param_1[2] + 0x24) + 1;
  *(int *)(param_1[2] + 0x24) = iVar4;
  FUN_000095d0(uVar3,5,0,iVar4,&local_fc8,iVar5 + param_4);
  return;
}


