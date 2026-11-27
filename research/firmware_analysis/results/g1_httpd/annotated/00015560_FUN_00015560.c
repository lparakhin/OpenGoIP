/* 00015560 FUN_00015560 */

undefined4 FUN_00015560(undefined4 param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  char acStack_38 [32];
  
  uVar2 = 0xffffffff;
  iVar4 = *param_2;
  if (((iVar4 != 0) && (iVar3 = param_2[1], iVar3 != 0)) && ((char *)param_2[2] != (char *)0x0)) {
    iVar1 = atoi((char *)param_2[2]);
    uVar2 = FUN_00016108(iVar4,iVar3,iVar1);
    if (param_2[3] == 0) {
      fprintf((FILE *)*DAT_00015620,DAT_00015624 /* "%s getRecordNoByIndex: %d" */,*param_2,uVar2);
    }
    else {
      memset(acStack_38,0,0x20);
      sprintf(acStack_38,DAT_0001561c,uVar2);
      FUN_000098f8(param_1,param_2[3],acStack_38);
    }
    uVar2 = 0;
  }
  return uVar2;
}


