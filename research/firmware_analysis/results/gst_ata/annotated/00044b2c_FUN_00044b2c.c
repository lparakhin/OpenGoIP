/* 00044b2c FUN_00044b2c */

void FUN_00044b2c(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  char acStack_298 [512];
  char acStack_98 [132];
  
  memset(acStack_98,0,0x80);
  if (param_3 == 0) {
    snprintf(acStack_98,0x80,DAT_00044c34,param_2);
  }
  else {
    snprintf(acStack_98,0x80,DAT_00044c30 /* "%s:%s" */,param_2,param_3);
  }
  memset(acStack_298,0,0x200);
  if ((((*(int *)(param_1 + 0x60c) != 0) &&
       (iVar2 = *(int *)(*(int *)(param_1 + 0x60c) + 0x160), iVar2 != 0)) &&
      ((*(uint *)(iVar2 + 100) & 1) != 0)) && (*(int *)(iVar2 + 0x464) == 0)) {
    iVar1 = *(int *)(iVar2 + 0x44) + -1;
    *(int *)(iVar2 + 0x44) = iVar1;
    iVar1 = snprintf(acStack_298,0x200,DAT_00044c38 /* "%s:%d;id:%.64s;password:%.64s;%s:%s" */,DAT_00044c40 /* "STATE" */,iVar1,*(undefined4 *)(iVar2 + 0x10)
                     ,*(undefined4 *)(iVar2 + 0xc),DAT_00044c3c /* "gsm_remain_state" */,acStack_98);
    FUN_00049088(iVar2,acStack_298,iVar1,2);
  }
  return;
}


