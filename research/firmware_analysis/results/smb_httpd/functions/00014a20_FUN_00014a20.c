/* 00014a20 FUN_00014a20 */

undefined4 FUN_00014a20(undefined4 param_1,int *param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  size_t sVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 local_220;
  undefined1 auStack_21c [512];
  
  iVar7 = 0;
  if ((*param_2 == 0) || ((char *)param_2[1] == (char *)0x0)) {
    uVar2 = 0xffffffff;
  }
  else {
    iVar3 = atoi((char *)param_2[1]);
    memset(auStack_21c,0,0x200);
    iVar6 = 2;
    iVar5 = param_2[2];
    while (iVar5 != 0) {
      sVar4 = strlen((char *)param_2[iVar6]);
      local_220 = CONCAT13((char)(sVar4 >> 8),CONCAT12((char)sVar4,(undefined2)local_220));
      memcpy(auStack_21c + iVar7,(void *)((int)&local_220 + 2),2);
      piVar1 = param_2 + iVar6;
      iVar6 = iVar6 + 1;
      memcpy(auStack_21c + iVar7 + 2,(void *)*piVar1,local_220 >> 0x10);
      iVar7 = iVar7 + (local_220 >> 0x10) + 2;
      iVar5 = param_2[iVar6];
    }
    FUN_00015b30(*param_2,iVar3,auStack_21c,iVar7);
    uVar2 = 0;
  }
  return uVar2;
}


