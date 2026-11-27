/* 00034244 FUN_00034244 */

void FUN_00034244(int *param_1)

{
  int iVar1;
  
  thunk_FUN_0004137c(param_1[1]);
  param_1[7] = param_1[7] + 1;
  iVar1 = FUN_00033b94(*param_1,param_1 + 4);
  param_1[7] = iVar1;
  if ((((*(int *)(*param_1 + 0x80c) == 0) && (0 < param_1[6])) && (param_1[6] <= iVar1)) &&
     (param_1[10] != 0)) {
    FUN_0003b0d4(*param_1,DAT_000342c0 /* "GSMDropCall" */);
    return;
  }
  FUN_00041600(param_1[1],0xffffffff);
  return;
}


