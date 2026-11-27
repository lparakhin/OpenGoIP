/* 00034a40 FUN_00034a40 */

void FUN_00034a40(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  thunk_FUN_0004137c(param_1[1]);
  iVar1 = param_1[4];
  iVar2 = param_1[6];
  iVar3 = iVar2;
  if (((iVar1 != -1) && (iVar3 = iVar1, iVar2 != -1)) && (iVar2 <= iVar1)) {
    iVar3 = iVar2;
  }
  iVar1 = param_1[0xc];
  param_1[0xc] = iVar1 + 1;
  iVar1 = FUN_00033b94(*param_1,param_1 + 2,iVar1 + 1);
  param_1[0xc] = iVar1;
  iVar2 = *(int *)(*param_1 + 0x80c);
  if ((iVar2 == 0 && 1 < iVar3) && (iVar2 = 0, iVar3 < iVar1)) {
    FUN_0003b0d4(*param_1,DAT_00034b0c /* "GSMDropCall" */);
    FUN_0000f050(*(undefined4 *)(*param_1 + 0x5c4));
    FUN_00025d08(*param_1,DAT_00034b10 /* "call done:%d" */,param_1[0xc]);
    return;
  }
  FUN_00041600(param_1[1],0xffffffff,iVar2);
  return;
}


