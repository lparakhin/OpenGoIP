/* 0001682c FUN_0001682c */

undefined4 FUN_0001682c(int *param_1,int param_2)

{
  int iVar1;
  char *__s1;
  int iVar2;
  char acStack_5c [32];
  char acStack_3c [32];
  int local_1c [2];
  
  if (param_1 == (int *)0x0) {
    return 0xffffffff;
  }
  iVar2 = *param_1;
  if (param_2 != 0) {
    param_2 = 1;
  }
  iVar1 = FUN_0004583c(*(undefined4 *)(iVar2 + 0x2ac),param_2,local_1c,2);
  if (0 < local_1c[0]) {
    thunk_FUN_00054f38(param_1[2]);
    *(int *)param_1[2] = local_1c[0] * 1000;
    FUN_00055218(param_1[2],1);
  }
  if (iVar1 != -2) {
    if (iVar1 < 0) {
      strcpy(acStack_5c,DAT_00016994 /* "NO LIMIT" */);
      iVar1 = -1;
    }
    else {
      sprintf(acStack_5c,DAT_00016998,iVar1);
    }
    goto LAB_0001695c;
  }
  __s1 = (char *)FUN_00031390(DAT_00016990 /* "LINE%d_CALL_C_REMAIN" */,*(int *)(iVar2 + 0x2ac) + 1);
  if ((__s1 == (char *)0x0) || (*__s1 == '\0')) {
LAB_00016904:
    iVar1 = -1;
  }
  else {
    iVar1 = strcmp(__s1,DAT_00016994 /* "NO LIMIT" */);
    if (iVar1 == 0) {
      strcpy(acStack_5c,DAT_00016994 /* "NO LIMIT" */);
      goto LAB_00016904;
    }
    iVar1 = atoi(__s1);
    sprintf(acStack_5c,DAT_00016998,iVar1);
  }
  thunk_FUN_00054f38(param_1[2]);
  *(undefined4 *)param_1[2] = DAT_0001699c;
  FUN_00055218(param_1[2],1);
LAB_0001695c:
  param_1[1] = iVar1;
  sprintf(acStack_3c,DAT_00016990 /* "LINE%d_CALL_C_REMAIN" */,*(int *)(iVar2 + 0x2ac) + 1);
  FUN_00054b2c(acStack_3c,acStack_5c);
  return 0;
}


