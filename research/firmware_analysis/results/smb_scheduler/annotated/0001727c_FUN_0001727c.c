/* 0001727c FUN_0001727c */

void FUN_0001727c(int param_1,undefined4 param_2,undefined4 param_3,char param_4,void *param_5,
                 size_t param_6,undefined4 *param_7,int param_8,int param_9,int param_10,
                 int param_11)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  ssize_t sVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int extraout_r12;
  int extraout_r12_00;
  
  iVar2 = param_11;
  iVar8 = param_10;
  puVar1 = param_7;
  if (param_4 == '\x01') {
    uVar3 = *(undefined4 *)(param_1 + 4);
  }
  else {
    uVar3 = *(undefined4 *)(param_1 + 8);
  }
  iVar4 = FUN_0001cbe8(uVar3,param_2);
  if (iVar4 == 0) {
    iVar4 = FUN_0001b4a8(param_1,param_2,param_4,param_5,puVar1,param_8,param_9,iVar8,iVar2);
    if (iVar4 == 0) {
      return;
    }
    uVar3 = DAT_00017580 /* "MODULE" */;
    if (param_4 == '\x01') {
      uVar3 = DAT_0001757c /* "SIM" */;
    }
    FUN_0001f944(0,DAT_00017584 /* "handle_keep_alive_no_binding" */,DAT_00017588 /* "svr.c" */,0x368,DAT_00017578 /* "client%d create! type=%s" */,*(undefined4 *)(iVar4 + 0x24),uVar3)
    ;
    if (param_4 == '\x01') {
      uVar3 = *(undefined4 *)(param_1 + 4);
    }
    else {
      uVar3 = *(undefined4 *)(param_1 + 8);
    }
    FUN_0001ee20(uVar3,iVar4);
    *(undefined1 *)(iVar4 + 0xa9) = 1;
  }
  else {
    iVar5 = FUN_0001c978(*(undefined4 *)(iVar4 + 0x50),param_5);
    if (iVar5 != 0) {
      if (param_9 != 1) {
        return;
      }
      uVar3 = DAT_00017590;
      if (iVar2 != 0) {
        uVar3 = DAT_0001758c;
      }
      FUN_0001cf1c(iVar8,param_1,uVar3);
      close(iVar8);
      return;
    }
    if (*(int *)(iVar4 + 0x5c) != 0) {
      FUN_0001a8c0(iVar4);
      return;
    }
    *(int *)(iVar4 + 0x38) = iVar8;
    *(undefined1 *)(iVar4 + 0xa9) = 1;
    *(int *)(iVar4 + 0x34) = param_9;
    iVar8 = param_9;
    if (iVar2 == 0) {
LAB_000173fc:
      if (*(void **)(iVar4 + 0x58) != (void *)0x0) {
        free(*(void **)(iVar4 + 0x58));
        *(undefined4 *)(iVar4 + 0x58) = 0;
        iVar8 = extraout_r12_00;
      }
    }
    else if ((*(int *)(iVar4 + 0x58) == 0) && (*(char **)(param_1 + 0x28) != (char *)0x0)) {
      pcVar6 = strdup(*(char **)(param_1 + 0x28));
      *(char **)(iVar4 + 0x58) = pcVar6;
      iVar8 = extraout_r12;
    }
    else if (iVar2 == 0) goto LAB_000173fc;
    if (param_9 == 0) {
      uVar3 = puVar1[1];
      uVar9 = puVar1[2];
      uVar10 = puVar1[3];
      *(undefined4 *)(iVar4 + 0x3c) = *puVar1;
      *(undefined4 *)(iVar4 + 0x40) = uVar3;
      *(undefined4 *)(iVar4 + 0x44) = uVar9;
      *(undefined4 *)(iVar4 + 0x48) = uVar10;
      iVar8 = param_8;
    }
    uVar3 = *(undefined4 *)(param_1 + 0x14);
    if (param_9 == 0) {
      *(int *)(iVar4 + 0x4c) = iVar8;
    }
    FUN_000106d0(uVar3,*(undefined4 *)(iVar4 + 0x24),*(undefined1 *)(iVar4 + 0x2e),0xb);
  }
  if (*(int *)(iVar4 + 0x58) != 0) {
    if (*(int *)(iVar4 + 0x34) == 1) {
      memmove((void *)((int)param_5 + 8),(void *)((int)param_5 + 4),param_6 - 4);
      param_6 = param_6 + 4;
      memcpy((void *)((int)param_5 + 4),&param_6,4);
      *(undefined1 *)((int)param_5 + param_6) = 0;
    }
    FUN_00022bac(param_5,param_6,*(undefined4 *)(iVar4 + 0x58));
  }
  if (*(int *)(iVar4 + 0x34) == 1) {
    sVar7 = send(*(int *)(iVar4 + 0x38),param_5,param_6,0x40);
    if (sVar7 < 0) {
      FUN_0001fa50(0,DAT_00017584 /* "handle_keep_alive_no_binding" */,DAT_00017588 /* "svr.c" */,DAT_00017594);
      iVar8 = *(int *)(iVar4 + 0x20);
      if (iVar8 == 0) {
        return;
      }
      goto LAB_00017568;
    }
    *(undefined4 *)(iVar4 + 0x74) = 0;
  }
  else {
    sVar7 = sendto(*(int *)(iVar4 + 0x38),param_5,param_6,0x40,(sockaddr *)(iVar4 + 0x3c),
                   *(socklen_t *)(iVar4 + 0x4c));
    if (sVar7 < 0) {
      FUN_0001fa50(0,DAT_00017584 /* "handle_keep_alive_no_binding" */,DAT_00017588 /* "svr.c" */,DAT_00017598);
      iVar8 = *(int *)(param_1 + 0x20) + -1;
      *(int *)(param_1 + 0x20) = iVar8;
      if (iVar8 < 1) {
        FUN_0001c2ec(param_1,iVar4);
        return;
      }
    }
    else {
      *(undefined4 *)(param_1 + 0x20) = 0x32;
    }
  }
  iVar8 = *(int *)(iVar4 + 8);
LAB_00017568:
  FUN_00023df8(iVar8,0xffffffff);
  return;
}


