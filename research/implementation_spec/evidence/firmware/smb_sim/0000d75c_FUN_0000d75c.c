/* 0000d75c FUN_0000d75c */

void FUN_0000d75c(int param_1,char *param_2,size_t param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  void *pvVar4;
  char *pcVar5;
  char *pcVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  int iVar12;
  int iVar13;
  size_t __n;
  char acStack_3c [32];
  
  iVar13 = *(int *)(param_1 + 0x18);
  FUN_0000cdc0(*(undefined4 *)(param_1 + 4),param_2,param_3,DAT_0000dcfc /* "READ" */);
  iVar12 = DAT_0000dd20;
  iVar2 = DAT_0000dd1c;
  iVar8 = DAT_0000dd18;
  iVar3 = DAT_0000dd10;
  iVar7 = 0;
  __n = param_3;
  if (*param_2 == '`') {
    iVar9 = 0;
    if (0 < (int)param_3) {
      do {
        pcVar5 = param_2 + iVar9;
        iVar9 = iVar9 + 1;
        if (*pcVar5 != '`') break;
        iVar7 = iVar7 + 1;
        __n = __n - 1;
      } while (iVar9 < (int)param_3);
    }
    if ((int)__n < 1) {
      return;
    }
  }
  cVar1 = param_2[iVar7];
  param_2 = param_2 + iVar7;
  if ((cVar1 != ';' && cVar1 != -0x5c) && (cVar1 != '&' && __n == 1)) {
    return;
  }
  if ((cVar1 == -1) && (param_2[1] == '\0' && __n == 2)) {
    return;
  }
  if (cVar1 == ';') {
    sprintf(acStack_3c,DAT_0000dd00 /* "S%d_FORBID" */,**(undefined4 **)(param_1 + 8));
    FUN_0001565c(acStack_3c,DAT_0000dd04);
    *(undefined4 *)(*(int *)(param_1 + 0x18) + DAT_0000dd08) = 0;
    FUN_00015d0c(*(undefined4 *)(iVar13 + 0xc),0xffffffff);
    *(undefined1 *)(param_1 + 0x26) = 0xff;
    if (*(int *)(iVar13 + DAT_0000dd0c) != 0) {
      FUN_00015d0c(*(undefined4 *)(iVar13 + 4),0xffffffff);
    }
    iVar8 = *(int *)(iVar13 + DAT_0000dd10);
    *(undefined1 *)(iVar13 + DAT_0000dd14) = 0;
    iVar3 = *(int *)(param_1 + 0x18);
    *(undefined4 *)(iVar13 + DAT_0000dd18) = 0;
    *(undefined1 *)(iVar13 + 0x1859) = 0;
    if (iVar8 == 0) {
      *(undefined4 *)(iVar3 + DAT_0000dd1c) = 0;
    }
    else {
      *(undefined4 *)(iVar3 + DAT_0000dd1c) = 6;
    }
    if (__n != 1) {
      return;
    }
    *(undefined4 *)(iVar13 + DAT_0000dd20) = 1;
    return;
  }
  if (*(int *)(iVar13 + DAT_0000dd20) != 0) {
    iVar8 = *(int *)(iVar13 + DAT_0000dd10);
    iVar3 = *(int *)(param_1 + 0x18);
    *(undefined4 *)(iVar3 + DAT_0000dd18) = 0;
    *(undefined4 *)(iVar13 + iVar12) = 0;
    if (iVar8 == 0) {
      *(undefined4 *)(iVar3 + DAT_0000dd1c) = 0;
    }
    else {
      *(undefined4 *)(iVar3 + DAT_0000dd1c) = 6;
    }
    if (*(int *)(iVar3 + DAT_0000dd0c) == 0) {
      return;
    }
    FUN_00015d0c(*(undefined4 *)(iVar3 + 4),0xffffffff);
    return;
  }
  if ((*(int *)(iVar13 + DAT_0000dd1c) == 6 && __n == 1) && (cVar1 == '&')) {
    FUN_0000d18c(iVar13);
    uVar11 = 7;
LAB_0000dad4:
    *(undefined4 *)(iVar13 + iVar2) = uVar11;
    return;
  }
  if (*(int *)(iVar13 + DAT_0000dd1c) == 7) {
    if ((*param_2 == -0x68) &&
       ((cVar1 = param_2[1], cVar1 == '\x04' || cVar1 == '\x02' || (cVar1 == '@')))) {
      FUN_0000d278(*(undefined4 *)(param_1 + 4),DAT_0000dd24);
      FUN_0000d2b0(*(undefined4 *)(param_1 + 4));
      thunk_FUN_00015ac0(*(undefined4 *)(iVar13 + 4));
      iVar3 = DAT_0000dd10;
      thunk_FUN_00015ac0(*(undefined4 *)(*(int *)(param_1 + 8) + 0x484));
      pvVar4 = *(void **)(iVar13 + iVar3);
      if (pvVar4 != (void *)0x0) {
        free(pvVar4);
      }
      uVar11 = DAT_0000dd28 /* "cli%d need pin" */;
      uVar10 = *(undefined4 *)(param_1 + 4);
      *(undefined4 *)(iVar13 + iVar3) = 0;
      FUN_000117f0(0,DAT_0000dd2c /* "sim_read_callback" */,DAT_0000dd30 /* "sim_reader.c" */,DAT_0000dd34,uVar11,uVar10);
      return;
    }
    *(undefined4 *)(iVar13 + DAT_0000dd18) = 0;
    iVar3 = DAT_0000dd10;
    uVar11 = *(undefined4 *)(iVar13 + 4);
    *(undefined4 *)(iVar13 + DAT_0000dd1c) = 0;
    FUN_00015d0c(uVar11,0xffffffff);
    pvVar4 = *(void **)(iVar13 + iVar3);
    if (pvVar4 != (void *)0x0) {
      free(pvVar4);
    }
    *(undefined4 *)(iVar13 + iVar3) = 0;
    return;
  }
  if ((*(int *)(iVar13 + DAT_0000dd1c) == 0 && __n == 1) && (*param_2 == -0x5c)) {
    FUN_0000d078(iVar13);
    *(undefined1 *)(iVar13 + DAT_0000dd14) = 0;
    *(undefined1 *)(iVar13 + 0x1859) = 0x3f;
    return;
  }
  if ((*(int *)(iVar13 + DAT_0000dd1c) == 1 && __n == 1) && (*param_2 == -0x5c)) {
    FUN_0000cfec(iVar13);
    return;
  }
  iVar12 = *(int *)(iVar13 + DAT_0000dd1c);
  if ((iVar12 != 0) && (iVar12 != 1)) {
    if ((iVar12 == 2 && __n == 1) && (*param_2 == -0x5c)) {
      FUN_0000cf60(iVar13);
      uVar11 = 3;
      goto LAB_0000dad4;
    }
    iVar12 = *(int *)(iVar13 + DAT_0000dd1c);
    if (iVar12 == 3) {
      memcpy((void *)(iVar13 + *(int *)(iVar13 + DAT_0000dd18) * 0x308 + 0x14),param_2,__n);
      if (param_2[1] == '\x0f') {
        FUN_0000ce84(iVar13);
        uVar11 = 4;
LAB_0000db74:
        *(undefined4 *)(iVar13 + iVar2) = uVar11;
        return;
      }
    }
    else if (iVar12 == 4) {
      memcpy((void *)(iVar13 + *(int *)(iVar13 + DAT_0000dd18) * 0x308 + 0x114),param_2,__n);
      if (param_2[3] == '\0') {
        FUN_0000cef4(iVar13,param_2[4]);
        uVar11 = 5;
        goto LAB_0000db74;
      }
    }
    else {
      if (iVar12 != 5) {
        return;
      }
      if ((*param_2 == -0x68) &&
         ((cVar1 = param_2[1], cVar1 == '\x04' || cVar1 == '\x02' || (cVar1 == '@')))) {
        if (*(void **)(iVar13 + DAT_0000dd10) != (void *)0x0) {
          free(*(void **)(iVar13 + DAT_0000dd10));
        }
        *(undefined4 *)(iVar13 + iVar3) = 0;
        pcVar5 = (char *)FUN_00015620(DAT_0000dd38 /* "L%d_PIN" */,*(undefined4 *)(param_1 + 4));
        if ((pcVar5 != (char *)0x0) && (*pcVar5 != '\0')) {
          pcVar6 = strdup(pcVar5);
          *(char **)(iVar13 + iVar3) = pcVar6;
        }
        FUN_000117f0(0,DAT_0000dd2c /* "sim_read_callback" */,DAT_0000dd30 /* "sim_reader.c" */,DAT_0000dd40,DAT_0000dd3c /* "cli%d pin=%s" */,
                     *(undefined4 *)(param_1 + 4),pcVar5);
        thunk_FUN_00015ac0(*(undefined4 *)(iVar13 + 4));
        FUN_000117f0(0,DAT_0000dd2c /* "sim_read_callback" */,DAT_0000dd30 /* "sim_reader.c" */,0x180,DAT_0000dd28 /* "cli%d need pin" */,*(undefined4 *)(param_1 + 4));
        if (*(int *)(iVar13 + DAT_0000dd10) != 0) {
          *(undefined4 *)(iVar13 + DAT_0000dd0c) = 1;
          uVar11 = *(undefined4 *)(param_1 + 8);
          *(undefined4 *)(*(int *)(param_1 + 0x18) + DAT_0000dd1c) = 6;
          FUN_0000b058(uVar11);
          return;
        }
        FUN_0000d278(*(undefined4 *)(param_1 + 4),DAT_0000dd24);
        thunk_FUN_00015ac0(*(undefined4 *)(*(int *)(param_1 + 8) + 0x484));
        return;
      }
      FUN_0000d278(*(undefined4 *)(param_1 + 4),DAT_0000dd44);
      memcpy((void *)(iVar13 + *(int *)(iVar13 + iVar8) * 0x308 + 0x214),param_2,__n);
      FUN_0000d420(*(undefined4 *)(param_1 + 8),param_2,__n,
                   *(undefined1 *)(iVar13 + *(int *)(iVar13 + iVar8) * 0x308 + 0x314));
    }
    *(int *)(iVar13 + iVar8) = *(int *)(iVar13 + iVar8) + 1;
  }
  FUN_0000d2e8(iVar13);
  return;
}


