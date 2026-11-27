/* 00014f88 FUN_00014f88 */

undefined4 FUN_00014f88(undefined4 param_1,int *param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 *__s;
  int iVar4;
  int local_424;
  undefined1 auStack_420 [512];
  undefined4 local_220;
  undefined1 auStack_21c [512];
  
  iVar4 = 3;
  local_424 = 0x200;
  if (((*param_2 == 0) || (param_2[1] == 0)) || (param_2[2] == 0)) {
    uVar2 = 0xffffffff;
  }
  else {
    __s = auStack_21c;
    memset(__s,0,0x200);
    iVar3 = atoi((char *)param_2[2]);
    FUN_0001625c(*param_2,param_2[1],iVar3,__s,&local_424);
    for (iVar3 = local_424 + -1; 0 < iVar3; iVar3 = (iVar3 - (local_220 >> 0x10)) + -2) {
      memcpy((void *)((int)&local_220 + 2),__s,2);
      memset(auStack_420,0,0x200);
      memcpy(auStack_420,__s + 2,local_220 >> 0x10);
      piVar1 = param_2 + iVar4;
      if (*piVar1 == 0) {
        fprintf((FILE *)*DAT_000150c4,DAT_000150c8 /* "%s getRecord data: %s" */,*param_2,auStack_420);
      }
      else {
        iVar4 = iVar4 + 1;
        FUN_00014914(param_1,*piVar1,auStack_420);
      }
      __s = __s + (local_220 >> 0x10) + 2;
    }
    uVar2 = 0;
  }
  return uVar2;
}


