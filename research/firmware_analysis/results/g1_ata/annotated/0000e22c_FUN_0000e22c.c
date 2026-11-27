/* 0000e22c FUN_0000e22c */

int * FUN_0000e22c(int param_1,int param_2,undefined1 param_3)

{
  char *pcVar1;
  int iVar2;
  int *__s;
  ulong uVar3;
  
  uVar3 = 0;
  if (param_2 == 0) {
    *(undefined1 *)(param_1 + 0x268) = 0;
    pcVar1 = (char *)FUN_0002540c(DAT_0000e384 /* "LINE%d_GSM_BST" */,*(int *)(*(int *)(param_1 + 0x10c) + 0x2a4) + 1);
    if ((pcVar1 == (char *)0x0) || (iVar2 = strcmp(pcVar1,DAT_0000e388 /* "AUTO" */), iVar2 == 0)) {
      return (int *)0x0;
    }
    iVar2 = strcmp(pcVar1,DAT_0000e38c /* "STRONG" */);
    if (iVar2 == 0) {
      *(undefined1 *)(param_1 + 0x268) = 1;
      return (int *)0x0;
    }
    iVar2 = strcmp(pcVar1,DAT_0000e390 /* "POLL" */);
    if (iVar2 == 0) {
      param_3 = 1;
    }
    else {
      param_3 = 2;
    }
  }
  pcVar1 = (char *)FUN_0002540c(DAT_0000e394 /* "LINE%d_GSM_BST_CODE" */,*(int *)(*(int *)(param_1 + 0x10c) + 0x2a4) + 1);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    uVar3 = strtoul(pcVar1,(char **)0x0,0);
  }
  FUN_0003e1e4(0,DAT_0000e39c /* "basest_create" */,DAT_0000e3a0 /* "basest.c" */,DAT_0000e3a4,DAT_0000e398 /* "channel%d bst_code=%d" */,
               *(int *)(*(int *)(param_1 + 0x10c) + 0x2a4) + 1,uVar3);
  __s = (int *)malloc(0xc4);
  if (__s == (int *)0x0) {
    FUN_0003e2f0(0,DAT_0000e39c /* "basest_create" */,DAT_0000e3a0 /* "basest.c" */,DAT_0000e3a8);
  }
  else {
    memset(__s,0,0xc4);
    *(int **)(param_1 + 0x178) = __s;
    *(undefined1 *)(__s + 0x26) = param_3;
    __s[0x30] = 1;
    __s[0x27] = uVar3;
    *__s = param_1;
    FUN_0000ded4(__s);
  }
  return __s;
}


