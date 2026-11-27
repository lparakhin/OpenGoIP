/* 000346fc FUN_000346fc */

void FUN_000346fc(int *param_1)

{
  undefined4 uVar1;
  char *__nptr;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  __nptr = (char *)FUN_0002540c(DAT_00034798 /* "LINE%d_TALK_T_ADJ" */,*(int *)(*param_1 + 0x2a4) + 1);
  if ((__nptr != (char *)0x0) && (*__nptr != '\0')) {
    iVar3 = atoi(__nptr);
  }
  thunk_FUN_0004137c(param_1[1]);
  param_1[5] = param_1[5] + 1;
  iVar2 = FUN_00033b94(*param_1,param_1 + 2);
  uVar1 = DAT_0003479c /* "GSMDropCall" */;
  param_1[5] = iVar2;
  if (param_1[4] <= iVar2 + iVar3) {
    param_1[5] = 0;
    FUN_0003b0d4(*param_1,uVar1);
    return;
  }
  FUN_00041600(param_1[1],0xffffffff,0);
  return;
}


