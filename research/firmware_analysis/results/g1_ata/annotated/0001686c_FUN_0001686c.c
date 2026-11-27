/* 0001686c FUN_0001686c */

void FUN_0001686c(int *param_1,char *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_48 [4];
  int local_44;
  char acStack_40 [32];
  char acStack_20 [16];
  
  iVar4 = *param_1;
  sscanf(param_2,DAT_00016a24 /* "%d,%d" */,&local_44,auStack_48);
  sprintf(acStack_20,DAT_00016a28,local_44);
  sprintf(acStack_40,DAT_00016a30 /* "LINE%d_%s" */,*(int *)(*param_1 + 0x2a4) + 1,DAT_00016a2c /* "GSM_SIGNAL" */);
  FUN_00040f18(acStack_40,acStack_20);
  if (local_44 == 99) {
    *(undefined1 *)(iVar4 + 0x810) = 0;
  }
  if ((((local_44 < 99) && (*(int *)(*(int *)(iVar4 + 0x5c4) + 0x1a4) != 1)) &&
      (*(char *)(iVar4 + 0x810) == '\0')) &&
     ((iVar1 = strncmp((char *)(*(int *)(iVar4 + 0x5c4) + 0x210),DAT_00016a34 /* "G610" */,5), iVar1 == 0 ||
      (*DAT_00016a38 != 0)))) {
    *(undefined1 *)(iVar4 + 0x810) = 1;
    FUN_000252f8(iVar4,DAT_00016a3c /* "REGSTART" */,8);
  }
  iVar1 = *(int *)(iVar4 + 0x5c4);
  if (((*(byte *)(iVar1 + 0x267) < 10) && (local_44 < 10)) &&
     ((iVar3 = *(int *)(iVar1 + 0x178), iVar3 != 0 && (*(char *)(iVar3 + 0x98) == '\x01')))) {
    *(undefined4 *)(iVar3 + 0xa4) = 1;
  }
  *(undefined1 *)(iVar1 + 0x267) = (undefined1)local_44;
  FUN_00025d08(iVar4,DAT_00016a40 /* "CSQ %d" */,local_44);
  if (*(int *)(*(int *)(iVar4 + 0x5c4) + 0x238) != 0) {
    if (((*DAT_00016a44 == 0) || (*DAT_00016a44 <= local_44)) || (*(int *)(iVar4 + 0x838) != 0)) {
      if (*(int *)(*(int *)(iVar4 + 0x5c4) + 0x238) == 0) {
        return;
      }
      if (*DAT_00016a48 == 0) {
        return;
      }
      if (local_44 <= *DAT_00016a48) {
        return;
      }
      if (*(int *)(iVar4 + 0x838) != 0) {
        return;
      }
      uVar2 = 7;
    }
    else {
      uVar2 = 6;
    }
    FUN_0000f320(iVar4,3,uVar2);
  }
  return;
}


