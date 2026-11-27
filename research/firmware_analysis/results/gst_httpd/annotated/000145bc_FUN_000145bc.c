/* 000145bc FUN_000145bc */

undefined4 FUN_000145bc(undefined4 param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 *__s;
  int iVar5;
  uint __n;
  char *__nptr;
  undefined1 auStack_430 [512];
  undefined1 auStack_230 [512];
  int local_30;
  ushort local_2a [3];
  
  local_30 = 0x200;
  iVar5 = *param_2;
  if (((iVar5 == 0) || (iVar4 = param_2[1], iVar4 == 0)) ||
     (__nptr = (char *)param_2[2], __nptr == (char *)0x0)) {
    uVar3 = 0xffffffff;
  }
  else {
    __s = auStack_230;
    memset(__s,0,0x200);
    iVar2 = atoi(__nptr);
    FUN_000152bc(iVar5,iVar4,iVar2,__s,&local_30);
    iVar4 = 3;
    for (iVar5 = local_30 + -1; 0 < iVar5; iVar5 = iVar5 + (-2 - __n)) {
      memcpy(local_2a,__s,2);
      memset(auStack_430,0,0x200);
      __n = (uint)local_2a[0];
      memcpy(auStack_430,__s + 2,__n);
      piVar1 = param_2 + iVar4;
      if (*piVar1 == 0) {
        fprintf((FILE *)*DAT_000146f4,DAT_000146f8 /* "%s getRecord data: %s" */,*param_2,auStack_430);
      }
      else {
        iVar4 = iVar4 + 1;
        FUN_00014080(param_1,*piVar1,auStack_430);
      }
      __s = __s + __n + 2;
    }
    uVar3 = 0;
  }
  return uVar3;
}


