/* 00010508 encode_deliver_sm */

void encode_deliver_sm(undefined4 *param_1,undefined1 param_2,char *param_3,size_t param_4,
                      void *param_5,undefined1 param_6,char *param_7,undefined1 param_8)

{
  size_t sVar1;
  size_t sVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 *__dest;
  int iVar5;
  undefined1 *__dest_00;
  undefined1 local_fc4;
  undefined1 local_fc3;
  undefined1 uStack_fc2;
  undefined1 uStack_fc1;
  undefined1 auStack_fc0 [3996];
  
  memset(&local_fc4,0,4000);
  local_fc4 = 0;
  local_fc3 = 0;
  uStack_fc2 = 0;
  sVar1 = strlen(param_3);
  memcpy(&uStack_fc1,param_3,sVar1);
  sVar1 = strlen(param_3);
  auStack_fc0[sVar1] = param_6;
  __dest_00 = auStack_fc0 + sVar1 + 2;
  auStack_fc0[sVar1 + 1] = 0;
  sVar2 = strlen(param_7);
  memcpy(__dest_00,param_7,sVar2);
  sVar2 = strlen(param_7);
  __dest_00[sVar2 + 1] = param_8;
  __dest_00[sVar2 + 2] = 8;
  iVar4 = sVar1 + 4 + sVar2;
  __dest_00[sVar2 + 3] = 0;
  iVar5 = iVar4 + 0xd;
  __dest_00[sVar2 + 4] = 0;
  __dest_00[sVar2 + 5] = 0;
  __dest_00[sVar2 + 6] = 0;
  __dest_00[sVar2 + 7] = 0;
  __dest_00[sVar2 + 8] = param_2;
  __dest_00[sVar2 + 9] = 0;
  __dest = __dest_00 + sVar2 + 0xb;
  if ((int)param_4 < 0xff) {
    __dest_00[sVar2 + 10] = (char)param_4;
  }
  else {
    __dest_00[sVar2 + 10] = 0;
    *__dest = 4;
    iVar5 = iVar4 + 0x11;
    __dest_00[sVar2 + 0xc] = 0x24;
    __dest_00[sVar2 + 0xd] = (char)(param_4 >> 8);
    __dest = __dest_00 + sVar2 + 0xf;
    __dest_00[sVar2 + 0xe] = (char)param_4;
  }
  memcpy(__dest,param_5,param_4);
  iVar4 = *(int *)(param_1[2] + 0x24) + 1;
  uVar3 = *param_1;
  *(int *)(param_1[2] + 0x24) = iVar4;
  return_msg(uVar3,5,0,iVar4,&local_fc4,iVar5 + param_4);
  return;
}


