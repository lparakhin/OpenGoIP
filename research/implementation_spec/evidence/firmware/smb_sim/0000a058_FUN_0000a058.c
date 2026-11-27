/* 0000a058 FUN_0000a058 */

void FUN_0000a058(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  ssize_t sVar2;
  undefined4 uVar3;
  size_t __n;
  undefined4 local_288;
  undefined4 uStack_284;
  undefined4 uStack_280;
  undefined4 uStack_27c;
  char acStack_268 [64];
  undefined2 local_228;
  undefined1 uStack_226;
  undefined1 uStack_225;
  undefined4 local_224;
  undefined4 local_220;
  undefined1 local_21c;
  undefined1 local_21b;
  undefined1 local_21a;
  undefined1 local_219;
  undefined4 local_218;
  undefined4 local_214;
  undefined4 uStack_210;
  undefined4 uStack_20c;
  undefined4 uStack_208;
  undefined1 local_200;
  
  __n = 0x20;
  memset(&local_224,0,0x200);
  uVar3 = param_1[5];
  uStack_225 = (undefined1)((uint)param_2 >> 8);
  _local_228 = CONCAT12((char)param_2,1);
  iVar1 = snprintf(acStack_268,0x40,DAT_0000a25c /* "%s%d%x" */,param_1[0x87],uVar3,uVar3);
  FUN_00012888(acStack_268,iVar1,&local_288);
  local_218 = param_1[5];
  local_214 = local_288;
  uStack_210 = uStack_284;
  uStack_20c = uStack_280;
  uStack_208 = uStack_27c;
  local_21b = (undefined1)((uint)_local_228 >> 0x18);
  local_219 = (undefined1)((uint)_local_228 >> 8);
  local_21c = (undefined1)((uint)_local_228 >> 0x10);
  local_21a = (undefined1)_local_228;
  local_224 = DAT_0000a264;
  local_220 = uVar3;
  if (*DAT_0000a260 != 0) {
    if (param_1[3] == 1) {
      memmove(&local_21c,&local_220,0x1c);
      __n = 0x24;
      local_200 = 0;
      local_220 = 0x24;
    }
    FUN_00014ac0(&local_224,__n,*DAT_0000a260);
  }
  iVar1 = param_1[1];
  if (param_1[3] == 1) {
    if ((-1 < iVar1) && (sVar2 = send(iVar1,&local_224,__n,0x40), sVar2 < 0)) {
      FUN_000117f0(0,DAT_0000a26c /* "sim_state_report" */,DAT_0000a270 /* "cli.c" */,0xe4,DAT_0000a268 /* "id:%d,send error:%m" */,*param_1);
      FUN_00009b18(param_1);
      FUN_00015d0c(param_1[0x91],1);
    }
  }
  else {
    sVar2 = sendto(iVar1,&local_224,__n,0x40,(sockaddr *)(param_1 + 0x8a),param_1[0x8e]);
    if (sVar2 < 0) {
      FUN_000117f0(0,DAT_0000a26c /* "sim_state_report" */,DAT_0000a270 /* "cli.c" */,0xe7,DAT_0000a274 /* "channel%d Send uart msg: %m" */,*param_1);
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


