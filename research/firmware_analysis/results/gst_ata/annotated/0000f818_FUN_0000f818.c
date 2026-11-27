/* 0000f818 FUN_0000f818 */

int * FUN_0000f818(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  char *__s1;
  int iVar1;
  byte *__nptr;
  int *__s;
  byte *pbVar2;
  undefined1 uVar3;
  
  if (*DAT_0000f938 != 0) {
    return (int *)0x0;
  }
  if (param_2 == 0) {
    *(undefined1 *)(param_1 + 0x278) = 0;
    __s1 = (char *)FUN_00031390(DAT_0000f93c /* "LINE%d_GSM_BST" */,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1,param_3
                                ,*(int *)(param_1 + 0x10c),param_4);
    if (__s1 == (char *)0x0) {
      return (int *)0x0;
    }
    iVar1 = strcmp(__s1,DAT_0000f940 /* "AUTO" */);
    if (iVar1 == 0) {
      return (int *)0x0;
    }
    iVar1 = strcmp(__s1,DAT_0000f944 /* "STRONG" */);
    if (iVar1 == 0) {
      *(undefined1 *)(param_1 + 0x278) = 1;
      return (int *)0x0;
    }
    iVar1 = strcmp(__s1,DAT_0000f948 /* "POLL" */);
    if (iVar1 == 0) {
      uVar3 = 1;
    }
    else {
      uVar3 = 2;
    }
  }
  else {
    uVar3 = (undefined1)param_3;
  }
  __nptr = (byte *)FUN_00031390(DAT_0000f94c /* "LINE%d_GSM_BST_CODE" */,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1);
  pbVar2 = __nptr;
  if ((__nptr != (byte *)0x0) && (pbVar2 = (byte *)(uint)*__nptr, pbVar2 != (byte *)0x0)) {
    pbVar2 = (byte *)strtoul((char *)__nptr,(char **)0x0,0);
  }
  __s = (int *)malloc(200);
  if (__s == (int *)0x0) {
    FUN_000521e4(0,DAT_0000f950 /* "basest_create" */,DAT_0000f954 /* "basest.c" */,DAT_0000f958);
  }
  else {
    memset(__s,0,200);
    *__s = param_1;
    __s[0x2f] = 1;
    *(undefined1 *)(__s + 0x26) = uVar3;
    __s[0x27] = (int)pbVar2;
    *(int **)(param_1 + 0x16c) = __s;
    FUN_0000f47c(__s);
  }
  return __s;
}


