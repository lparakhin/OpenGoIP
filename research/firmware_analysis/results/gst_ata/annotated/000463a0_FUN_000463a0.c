/* 000463a0 FUN_000463a0 */

void FUN_000463a0(int *param_1)

{
  int iVar1;
  
  thunk_FUN_00054f38(param_1[1]);
  param_1[7] = param_1[7] + 1;
  iVar1 = FUN_0004626c(*param_1,param_1 + 4);
  param_1[7] = iVar1;
  if ((((*(int *)(*param_1 + 0xfe4) == 0) && (0 < param_1[6])) && (param_1[6] <= iVar1)) &&
     (param_1[10] != 0)) {
    FUN_0004de34(*param_1,DAT_0004641c /* "GSMDropCall" */);
    return;
  }
  FUN_00055218(param_1[1],0xffffffff);
  return;
}


