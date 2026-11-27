/* 00013efc FUN_00013efc */

undefined4 FUN_00013efc(undefined4 param_1,int *param_2)

{
  size_t sVar1;
  undefined4 uVar2;
  int iVar3;
  char *__s;
  int iVar4;
  undefined1 auStack_224 [514];
  undefined2 local_22;
  
  iVar4 = *param_2;
  if ((iVar4 == 0) || (param_2[1] == 0)) {
    uVar2 = 0xffffffff;
  }
  else {
    memset(auStack_224,0,0x200);
    iVar3 = 0;
    while( true ) {
      param_2 = param_2 + 1;
      __s = (char *)*param_2;
      if (__s == (char *)0x0) break;
      sVar1 = strlen(__s);
      local_22 = (undefined2)sVar1;
      memcpy(auStack_224 + iVar3,&local_22,2);
      memcpy(auStack_224 + iVar3 + 2,__s,sVar1 & 0xffff);
      iVar3 = iVar3 + (sVar1 & 0xffff) + 2;
    }
    iVar4 = FUN_00014c34(iVar4,auStack_224,iVar3);
    if (iVar4 < 0) {
      uVar2 = 0xffffffff;
    }
    else {
      uVar2 = 0;
    }
  }
  return uVar2;
}


