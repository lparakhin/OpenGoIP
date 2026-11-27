/* 0000a278 FUN_0000a278 */

void FUN_0000a278(undefined4 *param_1)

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
  undefined4 local_228;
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
  
  FUN_000117f0(0,DAT_0000a4e8 /* "keepAlive" */,DAT_0000a4ec /* "cli.c" */,0xf5,DAT_0000a4e4 /* "cli%d sim_insert=%d sim_pw=%d" */,param_1[5],param_1[0x126],
               param_1[0x127]);
  if ((param_1[0x126] == 0) || (param_1[0x127] == 0)) {
    thunk_FUN_00015ac0(param_1[0x90]);
  }
  else {
    memset(&local_224,0,0x200);
    uVar3 = param_1[5];
    __n = 0x20;
    local_228 = 0x10001;
    iVar1 = snprintf(acStack_268,0x40,DAT_0000a4f0 /* "%s%d%x" */,param_1[0x87],uVar3,uVar3);
    FUN_00012888(acStack_268,iVar1,&local_288);
    local_218 = param_1[5];
    local_214 = local_288;
    uStack_210 = uStack_284;
    uStack_20c = uStack_280;
    uStack_208 = uStack_27c;
    local_21b = (undefined1)((uint)local_228 >> 0x18);
    local_219 = (undefined1)((uint)local_228 >> 8);
    local_21c = (undefined1)((uint)local_228 >> 0x10);
    local_21a = (undefined1)local_228;
    local_224 = DAT_0000a4f4;
    local_220 = uVar3;
    FUN_00015d0c(param_1[0x90],0xffffffff);
    if (*DAT_0000a4f8 != 0) {
      if (param_1[3] == 1) {
        __n = 0x24;
        memmove(&local_21c,&local_220,0x1c);
        local_200 = 0;
        local_220 = 0x24;
      }
      FUN_00014ac0(&local_224,__n,*DAT_0000a4f8);
    }
    iVar1 = param_1[1];
    if (param_1[3] == 1) {
      if (iVar1 < 0) {
        return;
      }
      sVar2 = send(iVar1,&local_224,__n,0x40);
      if (sVar2 < 0) {
        FUN_000117f0(0,DAT_0000a4e8 /* "keepAlive" */,DAT_0000a4ec /* "cli.c" */,0xfb,DAT_0000a4fc /* "id:%d,send error:%m" */,*param_1);
        FUN_00009b18(param_1);
        FUN_00015d0c(param_1[0x91],1);
      }
    }
    else {
      sVar2 = sendto(iVar1,&local_224,__n,0x40,(sockaddr *)(param_1 + 0x8a),param_1[0x8e]);
      if (sVar2 < 0) {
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
    if ((*(char *)(param_1 + 0x128) == '\0') && (*(char *)(param_1 + 0x12a) == '\x01')) {
      FUN_00015d0c(param_1[0x120],0xffffffff);
    }
  }
  FUN_00015d0c(param_1[0x8f],0xffffffff);
  return;
}


