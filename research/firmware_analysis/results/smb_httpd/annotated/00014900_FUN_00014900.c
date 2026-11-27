/* 00014900 FUN_00014900 */

undefined4 FUN_00014900(undefined4 param_1,int *param_2)

{
  int *piVar1;
  undefined4 uVar2;
  size_t sVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 local_21c;
  undefined1 auStack_218 [512];
  
  iVar6 = 0;
  if ((*param_2 == 0) || (param_2[1] == 0)) {
    uVar2 = 0xffffffff;
  }
  else {
    memset(auStack_218,0,0x200);
    iVar5 = 1;
    iVar4 = param_2[1];
    while (iVar4 != 0) {
      sVar3 = strlen((char *)param_2[iVar5]);
      local_21c = CONCAT13((char)(sVar3 >> 8),CONCAT12((char)sVar3,(undefined2)local_21c));
      memcpy(auStack_218 + iVar6,(void *)((int)&local_21c + 2),2);
      piVar1 = param_2 + iVar5;
      iVar5 = iVar5 + 1;
      memcpy(auStack_218 + iVar6 + 2,(void *)*piVar1,local_21c >> 0x10);
      iVar6 = iVar6 + (local_21c >> 0x10) + 2;
      iVar4 = param_2[iVar5];
    }
    iVar6 = FUN_000158c4(*param_2,auStack_218,iVar6);
    if (iVar6 < 0) {
      uVar2 = 0xffffffff;
    }
    else {
      uVar2 = 0;
    }
  }
  return uVar2;
}


