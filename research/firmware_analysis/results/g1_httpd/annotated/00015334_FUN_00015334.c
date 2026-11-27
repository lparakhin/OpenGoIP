/* 00015334 FUN_00015334 */

undefined4 FUN_00015334(undefined4 param_1,undefined4 *param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 *__src;
  int iVar4;
  int local_424;
  undefined1 auStack_420 [512];
  undefined4 local_220;
  undefined1 auStack_21c [512];
  
  iVar4 = 1;
  local_424 = 0x200;
  if ((char *)*param_2 == (char *)0x0) {
    uVar2 = 0xffffffff;
  }
  else {
    iVar3 = atoi((char *)*param_2);
    __src = auStack_21c;
    FUN_00016810(iVar3,__src,&local_424);
    for (iVar3 = local_424 + -1; 0 < iVar3; iVar3 = (iVar3 - (local_220 >> 0x10)) + -2) {
      memcpy((void *)((int)&local_220 + 2),__src,2);
      memset(auStack_420,0,0x200);
      memcpy(auStack_420,__src + 2,local_220 >> 0x10);
      piVar1 = param_2 + iVar4;
      if (*piVar1 == 0) {
        fprintf((FILE *)*DAT_00015444,DAT_00015448 /* "%s:%d:%s getRecord data: %s" */,DAT_0001544c /* "getRecordFromMemory" */,DAT_00015440,*param_2,auStack_420);
      }
      else {
        iVar4 = iVar4 + 1;
        FUN_00014914(param_1,*piVar1,auStack_420);
      }
      __src = __src + (local_220 >> 0x10) + 2;
    }
    uVar2 = 0;
  }
  return uVar2;
}


