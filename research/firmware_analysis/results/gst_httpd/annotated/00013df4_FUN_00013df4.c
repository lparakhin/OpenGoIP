/* 00013df4 FUN_00013df4 */

undefined4 FUN_00013df4(undefined4 param_1,int *param_2)

{
  int iVar1;
  size_t sVar2;
  char *__s;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined1 auStack_22c [514];
  undefined2 local_2a [3];
  
  iVar4 = *param_2;
  if (iVar4 != 0) {
    piVar5 = param_2 + 1;
    if ((char *)param_2[1] != (char *)0x0) {
      iVar1 = atoi((char *)param_2[1]);
      memset(auStack_22c,0,0x200);
      iVar3 = 0;
      while( true ) {
        piVar5 = piVar5 + 1;
        __s = (char *)*piVar5;
        if (__s == (char *)0x0) break;
        sVar2 = strlen(__s);
        local_2a[0] = (undefined2)sVar2;
        memcpy(auStack_22c + iVar3,local_2a,2);
        memcpy(auStack_22c + iVar3 + 2,__s,sVar2 & 0xffff);
        iVar3 = iVar3 + (sVar2 & 0xffff) + 2;
      }
      FUN_00014e34(iVar4,iVar1,auStack_22c,iVar3);
      return 0;
    }
  }
  return 0xffffffff;
}


