/* 0000ac74 FUN_0000ac74 */

void FUN_0000ac74(uint *param_1,int *param_2,int param_3)

{
  char cVar1;
  short sVar2;
  ssize_t sVar3;
  int *piVar4;
  int iVar5;
  uint extraout_r3;
  int iVar6;
  uint uVar7;
  size_t __n;
  undefined4 local_288;
  undefined4 uStack_284;
  undefined4 uStack_280;
  undefined4 uStack_27c;
  char acStack_268 [64];
  undefined4 local_228;
  undefined4 local_224;
  uint local_220;
  undefined1 local_21c;
  undefined1 local_21b;
  undefined1 local_21a;
  undefined1 local_219;
  int local_218;
  undefined4 local_214;
  undefined4 uStack_210;
  undefined4 uStack_20c;
  undefined4 uStack_208;
  undefined1 auStack_204 [12];
  undefined1 local_1f8;
  undefined4 local_1c;
  uint local_18;
  
  if (*param_2 != DAT_0000af60) {
    return;
  }
  cVar1 = (char)param_2[2];
  thunk_FUN_00015ac0(param_1[0x91]);
  if ((cVar1 == '\0') && (*(char *)((int)param_1 + 0x4a1) == '\0')) {
    if ((*(char *)((int)param_1 + 0x4a3) != '\0') && (*DAT_0000af64 != 0)) {
      *(undefined1 *)((int)param_1 + 0x4a1) = 1;
      FUN_0000b058(param_1);
      return;
    }
    iVar6 = param_2[3];
    local_1c = DAT_0000af68 /* "net recv" */;
    FUN_00009b50(param_1,param_2 + 8,param_3 + -0x20,iVar6);
    iVar6 = FUN_0000bf38(param_1,iVar6);
    if ((iVar6 != 0) && (iVar6 = FUN_0000be98(param_1,iVar6), iVar6 == 0)) {
      FUN_0000be48(param_1,param_2 + 8,param_3 + -0x20);
    }
  }
  else if ((cVar1 == '2') && (*(char *)((int)param_1 + 0x4a1) == '\0')) {
    FUN_0000b058(param_1);
  }
  else {
    if (cVar1 != '<') {
      if (cVar1 == '\x01') {
        if (param_1[0x12f] == 0) {
          if (param_1[299] != 0) {
            FUN_0000a508(param_1);
          }
          if (param_1[300] != 0) {
            FUN_0000a500(param_1);
          }
        }
        param_1[0x12f] = 1;
        FUN_00015d0c(param_1[0x90],0xffffffff);
        if ((char)param_1[0x128] != '\0') {
          *(uint *)param_1[0x8f] = *param_1 + 20000;
          local_18 = *param_1;
          local_1c = DAT_0000af6c /* "cli%d power on\n" */;
          FUN_000117f0(0,DAT_0000af78 /* "handle_net_msg" */,DAT_0000af70 /* "cli.c" */,DAT_0000af74);
          FUN_0000c5b0(param_1,0);
          *(undefined4 *)(param_1[0x86] + 8) = 0;
          *(undefined1 *)(param_1 + 0x128) = 0;
        }
        return;
      }
      if (cVar1 == -0x38) {
        FUN_0000a058(param_1,0xc9);
        return;
      }
      if (cVar1 == 'd') {
        iVar5 = param_2[3];
        memset(&local_224,0,0x200);
        uVar7 = param_1[5];
        local_228 = 0x640001;
        __n = 0x28;
        iVar6 = snprintf(acStack_268,0x40,DAT_0000ac58 /* "%s%d%x" */,param_1[0x87],iVar5,uVar7);
        FUN_00012888(acStack_268,iVar6,&local_288);
        local_214 = local_288;
        uStack_210 = uStack_284;
        uStack_20c = uStack_280;
        uStack_208 = uStack_27c;
        local_224 = DAT_0000ac5c;
        local_21b = (undefined1)((uint)local_228 >> 0x18);
        local_219 = (undefined1)((uint)local_228 >> 8);
        local_21c = (undefined1)((uint)local_228 >> 0x10);
        local_21a = (undefined1)local_228;
        local_220 = uVar7;
        local_218 = iVar5;
        memcpy(auStack_204,param_2 + 8,8);
        if (*DAT_0000ac60 != 0) {
          if (param_1[3] == 1) {
            __n = 0x2c;
            memmove(&local_21c,&local_220,0x24);
            local_1f8 = 0;
            local_220 = 0x2c;
          }
          FUN_00014ac0(&local_224,__n,*DAT_0000ac60);
        }
        uVar7 = param_1[1];
        if (param_1[3] == 1) {
          if ((-1 < (int)uVar7) && (sVar3 = send(uVar7,&local_224,__n,0x40), sVar3 < 0)) {
            FUN_000117f0(0,DAT_0000ac68 /* "network_checking" */,DAT_0000ac6c /* "cli.c" */,DAT_0000ac70,DAT_0000ac64 /* "id:%d,send error:%m" */,*param_1);
            FUN_00009b18(param_1);
            FUN_00015d0c(param_1[0x91],1);
          }
        }
        else {
          sVar3 = sendto(uVar7,&local_224,__n,0x40,(sockaddr *)(param_1 + 0x8a),param_1[0x8e]);
          if (sVar3 < 0) {
            FUN_000118fc(0,DAT_0000ac68 /* "network_checking" */,DAT_0000ac6c /* "cli.c" */,0x1f8);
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
      if (cVar1 != '\\') {
        return;
      }
      sVar2 = *(short *)((int)param_2 + 10);
      if (sVar2 == 0) {
        uVar7 = (uint)(byte)param_1[0x128];
        if (uVar7 != 0) {
          local_18 = *param_1;
          local_1c = DAT_0000af6c /* "cli%d power on\n" */;
          FUN_000117f0(0,DAT_0000af78 /* "handle_net_msg" */,DAT_0000af70 /* "cli.c" */,DAT_0000af84);
          FUN_0000c5b0(param_1,0);
          uVar7 = param_1[0x86];
          *(undefined4 *)(uVar7 + 8) = 0;
        }
      }
      else {
        local_18 = *param_1;
        local_1c = DAT_0000af7c /* "cli%d been disabled power off\n" */;
        FUN_000117f0(0,DAT_0000af78 /* "handle_net_msg" */,DAT_0000af70 /* "cli.c" */,DAT_0000af80);
        FUN_0000c528(param_1,1,0);
        *(undefined4 *)(param_1[0x86] + 8) = 1;
        FUN_0000c518(param_1,0);
        uVar7 = extraout_r3;
      }
      if (sVar2 == 0) {
        uVar7 = *param_1;
      }
      piVar4 = (int *)param_1[0x8f];
      if (sVar2 == 0) {
        iVar6 = uVar7 + 20000;
      }
      else {
        iVar6 = 2000;
      }
      *(char *)(param_1 + 0x128) = (char)sVar2;
      *piVar4 = iVar6;
      if (sVar2 == 0) {
        return;
      }
      goto LAB_0000af48;
    }
    FUN_00010068();
  }
  piVar4 = (int *)param_1[0x90];
LAB_0000af48:
  FUN_00015d0c(piVar4,0xffffffff);
  return;
}


