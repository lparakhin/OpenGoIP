/* 00016db4 FUN_00016db4 */

void FUN_00016db4(int param_1,undefined4 param_2,char param_3,char param_4,void *param_5,
                 size_t param_6,undefined4 *param_7,undefined4 param_8,int param_9,int param_10,
                 int param_11)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  size_t sVar7;
  ssize_t sVar8;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 uVar9;
  int iVar10;
  undefined4 uVar11;
  int iVar12;
  
  iVar2 = param_11;
  iVar12 = param_10;
  iVar10 = param_9;
  puVar1 = param_7;
  if (param_4 == '\x01') {
    uVar3 = *(undefined4 *)(param_1 + 4);
  }
  else {
    uVar3 = *(undefined4 *)(param_1 + 8);
  }
  iVar4 = FUN_0001cbe8(uVar3,param_2);
  if (iVar4 == 0) {
    iVar4 = FUN_0001b4a8(param_1,param_2,param_4,param_5,puVar1,param_8,iVar10,iVar12,iVar2);
    if (iVar4 == 0) {
      return;
    }
    uVar3 = DAT_0001724c /* "MODULE" */;
    if (param_4 == '\x01') {
      uVar3 = DAT_00017248 /* "SIM" */;
    }
    FUN_0001f944(0,DAT_00017250 /* "handle_keep_alive" */,DAT_00017254 /* "svr.c" */,DAT_00017258,DAT_00017244 /* "client%d create! type=%s group=%p" */,*(undefined4 *)(iVar4 + 0x24)
                 ,uVar3,*(undefined4 *)(iVar4 + 4));
    if (param_4 == '\x01') {
      uVar3 = *(undefined4 *)(param_1 + 4);
    }
    else {
      uVar3 = *(undefined4 *)(param_1 + 8);
    }
    FUN_0001ee20(uVar3,iVar4);
    if ((*(int *)(iVar4 + 4) == 0) || (iVar10 = *(int *)(*(int *)(iVar4 + 4) + 0x3c), iVar10 == 0))
    {
      if (*(int *)(iVar4 + 0x30) == 0) {
        if ((*DAT_0001725c == 0) || (*DAT_00017260 != 1)) {
          FUN_00012a0c(param_1);
        }
        else {
          FUN_00014454(param_1);
        }
      }
      else {
        FUN_0001483c(param_1);
      }
    }
    else {
      iVar10 = *(int *)(iVar10 + 0xe8);
      if ((iVar10 != 0) && (*(int *)(iVar10 + 0x5c) == 0)) {
        FUN_00014bd0();
      }
    }
    goto LAB_000170dc;
  }
  iVar5 = FUN_0001c978(*(undefined4 *)(iVar4 + 0x50),param_5);
  if (iVar5 != 0) {
    if (iVar10 != 1) {
      return;
    }
    uVar3 = DAT_00017268;
    if (iVar2 != 0) {
      uVar3 = DAT_00017264;
    }
    FUN_0001cf1c(iVar12,param_1,uVar3);
    close(iVar12);
    return;
  }
  uVar3 = DAT_0001724c /* "MODULE" */;
  if (param_4 == '\x01') {
    uVar3 = DAT_00017248 /* "SIM" */;
  }
  FUN_0001f944(0,DAT_00017250 /* "handle_keep_alive" */,DAT_00017254 /* "svr.c" */,DAT_00017270,DAT_0001726c /* "client%d keepalive! %s" */,*(undefined4 *)(iVar4 + 0x24),
               uVar3);
  *(int *)(iVar4 + 0x38) = iVar12;
  *(int *)(iVar4 + 0x34) = iVar10;
  uVar3 = extraout_r1;
  if (iVar2 == 0) {
LAB_00016fc0:
    if (*(void **)(iVar4 + 0x58) != (void *)0x0) {
      free(*(void **)(iVar4 + 0x58));
      *(undefined4 *)(iVar4 + 0x58) = 0;
      uVar3 = extraout_r1_01;
    }
  }
  else if ((*(int *)(iVar4 + 0x58) == 0) && (*(char **)(param_1 + 0x28) != (char *)0x0)) {
    pcVar6 = strdup(*(char **)(param_1 + 0x28));
    *(char **)(iVar4 + 0x58) = pcVar6;
    uVar3 = extraout_r1_00;
  }
  else if (iVar2 == 0) goto LAB_00016fc0;
  if (iVar10 == 0) {
    uVar3 = puVar1[1];
    uVar9 = puVar1[2];
    uVar11 = puVar1[3];
    *(undefined4 *)(iVar4 + 0x3c) = *puVar1;
    *(undefined4 *)(iVar4 + 0x40) = uVar3;
    *(undefined4 *)(iVar4 + 0x44) = uVar9;
    *(undefined4 *)(iVar4 + 0x48) = uVar11;
    uVar3 = param_8;
  }
  uVar9 = *(undefined4 *)(param_1 + 0x14);
  if (iVar10 == 0) {
    *(undefined4 *)(iVar4 + 0x4c) = uVar3;
  }
  FUN_000106d0(uVar9,*(undefined4 *)(iVar4 + 0x24),*(undefined1 *)(iVar4 + 0x2e),0xb);
  if ((param_3 == '\x03' && param_4 == '\x02') && (iVar10 = *(int *)(iVar4 + 0x5c), iVar10 != 0)) {
    FUN_00016058(iVar4,1);
    iVar12 = *(int *)(iVar10 + 0x90);
    uVar3 = 0xffffffff;
    uVar9 = 0xffffffff;
    if (iVar12 != 0) {
      uVar3 = *(undefined4 *)(iVar12 + 0x20);
      uVar9 = *(undefined4 *)(iVar12 + 0x1c);
    }
    FUN_00019f4c(iVar4,0x2d,*(undefined4 *)(iVar10 + 0x78),*(undefined4 *)(iVar10 + 0x7c),uVar9,
                 uVar3,*(undefined1 *)(iVar10 + 0x80),*(undefined1 *)(iVar10 + 0x81),
                 *(undefined1 *)(iVar10 + 0x82),*(undefined1 *)(iVar10 + 0x83),1);
    if ((*(char *)(iVar4 + 0x9c) == '\x02') &&
       (pcVar6 = *(char **)(*(int *)(iVar4 + 0x5c) + 0x54), pcVar6 != (char *)0x0)) {
      sVar7 = strlen(pcVar6);
      FUN_00019d68(iVar4,0x2b,pcVar6,sVar7,1);
      FUN_00019d68(iVar4,0x28,0,0,1);
    }
  }
LAB_000170dc:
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
    sVar8 = send(*(int *)(iVar4 + 0x38),param_5,param_6,0x40);
    if (sVar8 < 0) {
      FUN_0001fa50(0,DAT_00017250 /* "handle_keep_alive" */,DAT_00017254 /* "svr.c" */,DAT_00017274);
      if (*(int *)(iVar4 + 0x20) == 0) {
        return;
      }
      FUN_00023df8(*(int *)(iVar4 + 0x20),0xffffffff);
      return;
    }
    *(undefined4 *)(iVar4 + 0x74) = 0;
  }
  else {
    sVar8 = sendto(*(int *)(iVar4 + 0x38),param_5,param_6,0x40,(sockaddr *)(iVar4 + 0x3c),
                   *(socklen_t *)(iVar4 + 0x4c));
    if (sVar8 < 0) {
      FUN_0001fa50(0,DAT_00017250 /* "handle_keep_alive" */,DAT_00017254 /* "svr.c" */,DAT_00017278);
      iVar10 = *(int *)(param_1 + 0x20) + -1;
      *(int *)(param_1 + 0x20) = iVar10;
      if (iVar10 < 1) {
        FUN_0001c2ec(param_1,iVar4);
        return;
      }
    }
    else {
      *(undefined4 *)(param_1 + 0x20) = 0x32;
    }
  }
  FUN_00023df8(*(undefined4 *)(iVar4 + 8),0xffffffff);
  if (((param_4 == '\x02') && (*(int *)(iVar4 + 0x5c) == 0)) && (*(char *)(iVar4 + 0xa9) == '\0')) {
    FUN_00015ee4(iVar4);
  }
  return;
}


