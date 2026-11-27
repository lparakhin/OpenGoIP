/* 00032ab4 FUN_00032ab4 */

void FUN_00032ab4(int param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  char *__format;
  int iVar2;
  int iVar3;
  char acStack_294 [512];
  char acStack_94 [128];
  
  memset(acStack_94,0,0x80);
  if (param_3 == 0) {
    snprintf(acStack_94,0x80,DAT_00032bb8,param_2);
  }
  else {
    snprintf(acStack_94,0x80,DAT_00032bb4 /* "%s:%s" */,param_2,param_3);
  }
  memset(acStack_294,0,0x200);
  __format = DAT_00032bc0 /* "%s:%d;id:%.64s;password:%.64s;%s:%s" */;
  uVar1 = DAT_00032bbc /* "STATE" */;
  if (((*(int *)(param_1 + 0x5c4) != 0) &&
      (iVar2 = *(int *)(*(int *)(param_1 + 0x5c4) + 0x16c), iVar2 != 0)) &&
     ((*(uint *)(iVar2 + 100) & 1) != 0)) {
    if (*(int *)(iVar2 + 0x464) == 0) {
      iVar3 = *(int *)(iVar2 + 0x44) + -1;
      *(int *)(iVar2 + 0x44) = iVar3;
      iVar3 = snprintf(acStack_294,0x200,__format,uVar1,iVar3,*(undefined4 *)(iVar2 + 0x10),
                       *(undefined4 *)(iVar2 + 0xc),DAT_00032bc4 /* "gsm_remain_state" */,acStack_94);
      FUN_000399c0(iVar2,acStack_294,iVar3,2);
    }
  }
  return;
}


