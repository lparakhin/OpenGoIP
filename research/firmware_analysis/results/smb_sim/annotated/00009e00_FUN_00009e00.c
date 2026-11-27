/* 00009e00 FUN_00009e00 */

void FUN_00009e00(undefined4 *param_1,void *param_2,size_t param_3)

{
  int *piVar1;
  int iVar2;
  ssize_t sVar3;
  int iVar4;
  size_t sVar5;
  size_t __n;
  undefined4 local_288;
  undefined4 uStack_284;
  undefined4 uStack_280;
  undefined4 uStack_27c;
  char acStack_268 [64];
  undefined4 local_228;
  undefined4 local_224;
  size_t local_220;
  undefined1 local_21c;
  undefined1 local_21b;
  undefined1 local_21a;
  undefined1 local_219;
  int local_218;
  undefined4 local_214;
  undefined4 uStack_210;
  undefined4 uStack_20c;
  undefined4 uStack_208;
  undefined1 auStack_204 [4];
  undefined1 auStack_200 [476];
  
  __n = param_3 + 0x20;
  iVar4 = param_1[4];
  param_1[4] = iVar4 + 1;
  memset(&local_224,0,0x200);
  sVar5 = param_1[5];
  local_228 = 1;
  iVar2 = snprintf(acStack_268,0x40,DAT_0000a038 /* "%s%d%x" */,param_1[0x87],iVar4,sVar5);
  FUN_00012888(acStack_268,iVar2,&local_288);
  piVar1 = DAT_0000a044;
  local_214 = local_288;
  uStack_210 = uStack_284;
  uStack_20c = uStack_280;
  uStack_208 = uStack_27c;
  local_224 = DAT_0000a03c;
  local_21b = (undefined1)((uint)local_228 >> 0x18);
  local_21a = (undefined1)local_228;
  local_219 = (undefined1)((uint)local_228 >> 8);
  local_21c = (undefined1)((uint)local_228 >> 0x10);
  local_220 = sVar5;
  local_218 = iVar4;
  FUN_00009b50(param_1,param_2,param_3,iVar4,DAT_0000a040 /* "net send" */);
  memcpy(auStack_204,param_2,param_3);
  if (*piVar1 != 0) {
    if (param_1[3] == 1) {
      memmove(&local_21c,&local_220,param_3 + 0x1c);
      __n = param_3 + 0x24;
      local_220 = __n;
      auStack_200[param_3] = 0;
    }
    FUN_00014ac0(&local_224,__n,*piVar1);
  }
  iVar2 = param_1[1];
  if (param_1[3] == 1) {
    if ((-1 < iVar2) && (sVar3 = send(iVar2,&local_224,__n,0x40), sVar3 < 0)) {
      FUN_000117f0(0,DAT_0000a04c /* "send_uart_msg" */,DAT_0000a050 /* "cli.c" */,0xcf,DAT_0000a048 /* "id:%d,send error:%m" */,*param_1);
      FUN_00009b18(param_1);
      FUN_00015d0c(param_1[0x91],1);
    }
  }
  else {
    sVar3 = sendto(iVar2,&local_224,__n,0x40,(sockaddr *)(param_1 + 0x8a),param_1[0x8e]);
    if (sVar3 < 0) {
      FUN_000117f0(0,DAT_0000a04c /* "send_uart_msg" */,DAT_0000a050 /* "cli.c" */,0xd2,DAT_0000a054 /* "channel%d Send uart msg: %m" */,*param_1);
      *(char *)((int)param_1 + 0x48b) = *(char *)((int)param_1 + 0x48b) + -1;
      if (*(char *)((int)param_1 + 0x48b) == '\0') {
        FUN_0000b7c0(param_1);
        return;
      }
    }
    else {
      *(undefined1 *)((int)param_1 + 0x48b) = 10;
    }
    FUN_00009d08(param_1,&local_224,__n,1);
  }
  return;
}


