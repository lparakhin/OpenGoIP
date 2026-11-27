/* 00046d48 FUN_00046d48 */

void FUN_00046d48(int *param_1)

{
  int iVar1;
  int iVar2;
  
  thunk_FUN_00054f38(param_1[1]);
  iVar1 = FUN_00046d1c(param_1);
  param_1[9] = param_1[9] + 1;
  iVar2 = FUN_0004626c(*param_1,param_1 + 2);
  param_1[9] = iVar2;
  if (((*(int *)(*param_1 + 0xfe4) == 0 && 1 < iVar1) && (iVar1 < iVar2)) && (param_1[10] != 0)) {
    FUN_0004de34(*param_1,DAT_00046df8 /* "GSMDropCall" */,0);
    FUN_00010634(*(undefined4 *)(*param_1 + 0x60c));
    FUN_0003202c(*param_1,DAT_00046dfc /* "call done:%d" */,param_1[9]);
    return;
  }
  FUN_00055218(param_1[1],0xffffffff);
  return;
}


