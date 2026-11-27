/* 0000f95c FUN_0000f95c */

void FUN_0000f95c(int param_1,undefined4 param_2,byte *param_3,undefined4 param_4)

{
  byte bVar1;
  char cVar2;
  char *__s1;
  int iVar3;
  int iVar4;
  byte *__nptr;
  undefined4 uVar5;
  int iVar6;
  byte *pbVar7;
  uint uVar8;
  
  if (*DAT_0000fc48 != 0) {
    return;
  }
  *(undefined1 *)(param_1 + 0x278) = 0;
  iVar4 = param_1;
  __s1 = (char *)FUN_00031390(DAT_0000fc4c /* "LINE%d_GSM_BST" */,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1,param_3,
                              *(int *)(param_1 + 0x10c),param_1,param_2,param_3,param_4);
  if (((__s1 == (char *)0x0) || (iVar3 = strcmp(__s1,DAT_0000fc50 /* "AUTO" */), iVar3 == 0)) ||
     (iVar3 = strcmp(__s1,DAT_0000fc54 /* "STRONG" */), iVar3 == 0)) {
    uVar5 = DAT_0000fc5c /* "AT+GTBCCH=0" */;
    if (*DAT_0000fc58 != 0) {
      uVar5 = DAT_0000fc60 /* "AT+QLOCKF=0" */;
    }
    FUN_00009d44(param_1,uVar5,2000);
    iVar4 = strcmp(__s1,DAT_0000fc54 /* "STRONG" */);
    if (iVar4 == 0) {
      FUN_00009d44(param_1,DAT_0000fc64 /* "AT+GTBCCH=1" */,1000);
      *(undefined1 *)(param_1 + 0x278) = 1;
    }
    if (*(int *)(param_1 + 0x16c) == 0) {
      return;
    }
    thunk_FUN_00054f38(*(undefined4 *)(*(int *)(param_1 + 0x16c) + 4));
    thunk_FUN_00054f38(*(undefined4 *)(*(int *)(param_1 + 0x16c) + 8));
    thunk_FUN_00054f38(*(undefined4 *)(*(int *)(param_1 + 0x16c) + 0xc));
    thunk_FUN_00054f38(*(undefined4 *)(*(int *)(param_1 + 0x16c) + 0x10));
    thunk_FUN_00054f38(*(undefined4 *)(*(int *)(param_1 + 0x16c) + 0x14));
    *(undefined1 *)(*(int *)(param_1 + 0x16c) + 0x98) = 0;
    return;
  }
  iVar3 = strcmp(__s1,DAT_0000fc68 /* "POLL" */);
  iVar6 = *(int *)(param_1 + 0x16c);
  if (iVar3 == 0) {
    cVar2 = '\x01';
  }
  else {
    cVar2 = '\x02';
  }
  if (iVar6 == 0) {
    FUN_0000f818(param_1,0,0);
  }
  else {
    bVar1 = *(byte *)(iVar6 + 0x98);
    *(char *)(iVar6 + 0x98) = cVar2;
    *(undefined4 *)(*(int *)(param_1 + 0x16c) + 0xbc) = 1;
    *(undefined4 *)(*(int *)(param_1 + 0x16c) + 0xc0) = 0;
    if (cVar2 != '\x02') {
      FUN_0000f47c(*(undefined4 *)(param_1 + 0x16c));
      uVar8 = bVar1 - 1;
      if (uVar8 != 0) {
        uVar8 = 1;
      }
      FUN_00055218(*(undefined4 *)(*(int *)(param_1 + 0x16c) + 4),0xffffffff);
      goto LAB_0000fbd8;
    }
    __nptr = (byte *)FUN_00031390(DAT_0000fc6c /* "LINE%d_GSM_BST_CODE" */,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1,1,
                                  *(int *)(param_1 + 0x10c),iVar4,param_2,param_3,param_4);
    pbVar7 = __nptr;
    if ((__nptr != (byte *)0x0) && (pbVar7 = (byte *)(uint)*__nptr, pbVar7 != (byte *)0x0)) {
      pbVar7 = (byte *)strtoul((char *)__nptr,(char **)0x0,0);
    }
    param_4 = *(undefined4 *)(*(int *)(param_1 + 0x16c) + 0x9c);
    param_3 = pbVar7;
    FUN_000520dc(0,DAT_0000fc74 /* "basest_params_active" */,DAT_0000fc78 /* "basest.c" */,DAT_0000fc7c,DAT_0000fc70 /* "channel%d bst_code=%d old bst_code=%d" */,
                 *(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1,pbVar7,param_4);
    thunk_FUN_00054f38(*(undefined4 *)(*(int *)(param_1 + 0x16c) + 4));
    thunk_FUN_00054f38(*(undefined4 *)(*(int *)(param_1 + 0x16c) + 0x10));
    if (pbVar7 == *(byte **)(*(int *)(param_1 + 0x16c) + 0x9c)) {
      uVar8 = 0;
      goto LAB_0000fbd8;
    }
    FUN_000520dc(0,DAT_0000fc74 /* "basest_params_active" */,DAT_0000fc78 /* "basest.c" */,DAT_0000fc84,DAT_0000fc80 /* "channel%d bst code changed!" */,
                 *(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1,param_3,param_4);
    *(byte **)(*(int *)(param_1 + 0x16c) + 0x9c) = pbVar7;
    thunk_FUN_00054f38(*(undefined4 *)(*(int *)(param_1 + 0x16c) + 8));
    thunk_FUN_00054f38(*(undefined4 *)(*(int *)(param_1 + 0x16c) + 0xc));
    thunk_FUN_00054f38(*(undefined4 *)(*(int *)(param_1 + 0x16c) + 0x14));
  }
  uVar8 = 1;
LAB_0000fbd8:
  if (*(int *)(param_1 + 0x1ac) == 0) {
    uVar8 = 0;
  }
  else {
    uVar8 = uVar8 & 1;
  }
  if (uVar8 == 0) {
    return;
  }
  FUN_000520dc(0,DAT_0000fc74 /* "basest_params_active" */,DAT_0000fc78 /* "basest.c" */,DAT_0000fc8c,DAT_0000fc88 /* "channel%d bst code changing!" */,
               *(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1,param_3,param_4);
  FUN_0000e520(param_1,1);
  FUN_0000d924(param_1);
  FUN_0000dac0(param_1);
  return;
}


