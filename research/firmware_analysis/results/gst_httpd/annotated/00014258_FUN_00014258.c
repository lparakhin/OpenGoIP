/* 00014258 FUN_00014258 */

undefined4 FUN_00014258(undefined4 param_1,undefined4 *param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 *__src;
  uint __n;
  int iVar4;
  undefined1 auStack_430 [512];
  undefined1 auStack_230 [512];
  int local_30;
  ushort local_2a [3];
  
  local_30 = 0x200;
  if ((char *)*param_2 == (char *)0x0) {
    uVar2 = 0xffffffff;
  }
  else {
    iVar3 = atoi((char *)*param_2);
    __src = auStack_230;
    FUN_000157ec(iVar3,__src,&local_30);
    iVar4 = 1;
    for (iVar3 = local_30 + -1; 0 < iVar3; iVar3 = iVar3 + (-2 - __n)) {
      memcpy(local_2a,__src,2);
      memset(auStack_430,0,0x200);
      __n = (uint)local_2a[0];
      memcpy(auStack_430,__src + 2,__n);
      piVar1 = param_2 + iVar4;
      if (*piVar1 == 0) {
        fprintf((FILE *)*DAT_0001435c,DAT_00014360 /* "%s:%d:%s getRecord data: %s" */,DAT_00014364 /* "getRecordFromMemory" */,DAT_00014368,*param_2,auStack_430);
      }
      else {
        iVar4 = iVar4 + 1;
        FUN_00014080(param_1,*piVar1,auStack_430);
      }
      __src = __src + __n + 2;
    }
    uVar2 = 0;
  }
  return uVar2;
}


