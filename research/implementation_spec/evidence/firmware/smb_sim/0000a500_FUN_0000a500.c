/* 0000a500 FUN_0000a500 */

void FUN_0000a500(undefined4 *param_1,char *param_2)

{
  int *piVar1;
  int iVar2;
  ssize_t sVar3;
  int iVar4;
  size_t __n;
  size_t sVar5;
  undefined4 uStack_288;
  undefined4 uStack_284;
  undefined4 uStack_280;
  undefined4 uStack_27c;
  char acStack_268 [64];
  undefined4 uStack_228;
  undefined4 uStack_224;
  size_t sStack_220;
  undefined1 uStack_21c;
  undefined1 uStack_21b;
  undefined1 uStack_21a;
  undefined1 uStack_219;
  int iStack_218;
  undefined4 uStack_214;
  undefined4 uStack_210;
  undefined4 uStack_20c;
  undefined4 uStack_208;
  undefined1 auStack_204 [4];
  undefined1 auStack_200 [476];
  
  iVar4 = param_1[4];
  param_1[4] = iVar4 + 1;
  memset(&uStack_224,0,0x200);
  sVar5 = param_1[5];
  uStack_228 = 0x4d0001;
  iVar2 = snprintf(acStack_268,0x40,DAT_0000c1dc /* "%s%d%x" */,param_1[0x87],iVar4,sVar5);
  FUN_00012888(acStack_268,iVar2,&uStack_288);
  uStack_214 = uStack_288;
  uStack_210 = uStack_284;
  uStack_20c = uStack_280;
  uStack_208 = uStack_27c;
  uStack_224 = DAT_0000c1e0;
  uStack_219 = (undefined1)((uint)uStack_228 >> 8);
  uStack_21c = (undefined1)((uint)uStack_228 >> 0x10);
  uStack_21b = (undefined1)((uint)uStack_228 >> 0x18);
  uStack_21a = (undefined1)uStack_228;
  sStack_220 = sVar5;
  iStack_218 = iVar4;
  sVar5 = strlen(param_2);
  memcpy(auStack_204,param_2,sVar5);
  sVar5 = strlen(param_2);
  piVar1 = DAT_0000c1e4;
  iVar2 = *DAT_0000c1e4;
  __n = sVar5 + 0x20;
  auStack_204[sVar5] = 0;
  if (iVar2 != 0) {
    if (param_1[3] == 1) {
      __n = sVar5 + 0x24;
      memmove(&uStack_21c,&sStack_220,sVar5 + 0x1c);
      sStack_220 = __n;
      auStack_200[sVar5] = 0;
    }
    FUN_00014ac0(&uStack_224,__n,*piVar1);
  }
  iVar2 = param_1[1];
  if (param_1[3] == 1) {
    if ((-1 < iVar2) && (sVar3 = send(iVar2,&uStack_224,__n,0x40), sVar3 < 0)) {
      FUN_000117f0(0,DAT_0000c1ec /* "report_sim_message" */,DAT_0000c1f0 /* "cli.c" */,0x11c,DAT_0000c1e8 /* "id:%d,send error:%m" */,*param_1);
      FUN_00009b18(param_1);
      FUN_00015d0c(param_1[0x91],1);
    }
  }
  else {
    sVar3 = sendto(iVar2,&uStack_224,__n,0x40,(sockaddr *)(param_1 + 0x8a),param_1[0x8e]);
    if (sVar3 < 0) {
      FUN_000117f0(0,DAT_0000c1ec /* "report_sim_message" */,DAT_0000c1f0 /* "cli.c" */,DAT_0000c1f8,DAT_0000c1f4 /* "Send module state: %m" */);
      *(char *)((int)param_1 + 0x48b) = *(char *)((int)param_1 + 0x48b) + -1;
      if (*(char *)((int)param_1 + 0x48b) == '\0') {
        FUN_0000b7c0(param_1);
      }
    }
    else {
      *(undefined1 *)((int)param_1 + 0x48b) = 10;
    }
  }
  return;
}


