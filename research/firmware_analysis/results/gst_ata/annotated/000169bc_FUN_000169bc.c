/* 000169bc FUN_000169bc */

void FUN_000169bc(int *param_1,int param_2)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  char acStack_58 [32];
  char acStack_38 [36];
  
  iVar3 = *param_1;
  if ((param_1[1] != -1) &&
     ((0 < param_2 ||
      ((pcVar1 = (char *)FUN_00031390(DAT_00016a68 /* "LINE%d_CALL_C_LIMIT_NOCNTED" */,*(int *)(iVar3 + 0x2ac) + 1),
       pcVar1 != (char *)0x0 && (*pcVar1 == '1')))))) {
    iVar2 = param_1[1];
    param_1[1] = iVar2 + -1;
    if (iVar2 + -1 < 0) {
      param_1[1] = 0;
    }
    sprintf(acStack_38,DAT_00016a6c /* "LINE%d_CALL_C_REMAIN" */,*(int *)(*param_1 + 0x2ac) + 1);
    sprintf(acStack_58,DAT_00016a70,param_1[1]);
    FUN_00054b2c(acStack_38,acStack_58);
    FUN_00045598(iVar3);
  }
  return;
}


