/* 00046300 FUN_00046300 */

void FUN_00046300(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  byte *__nptr;
  byte *pbVar3;
  
  thunk_FUN_00054f38(param_1[1]);
  param_1[5] = param_1[5] + 1;
  iVar2 = FUN_0004626c(*param_1,param_1 + 2);
  param_1[5] = iVar2;
  __nptr = (byte *)FUN_00031390(DAT_00046398 /* "LINE%d_TALK_T_ADJ" */,*(int *)(*param_1 + 0x2ac) + 1);
  pbVar3 = __nptr;
  if ((__nptr != (byte *)0x0) && (pbVar3 = (byte *)(uint)*__nptr, pbVar3 != (byte *)0x0)) {
    pbVar3 = (byte *)atoi((char *)__nptr);
  }
  uVar1 = DAT_0004639c /* "GSMDropCall" */;
  if (param_1[4] <= (int)(pbVar3 + param_1[5])) {
    param_1[5] = 0;
    FUN_0004de34(*param_1,uVar1);
    return;
  }
  FUN_00055218(param_1[1],0xffffffff);
  return;
}


