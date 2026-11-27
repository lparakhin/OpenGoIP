/* 0000ce2c FUN_0000ce2c */

void FUN_0000ce2c(int param_1,char *param_2)

{
  int iVar1;
  char *__s2;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  char acStack_38 [32];
  
  iVar4 = param_1;
  if (param_1 == 0) {
    param_1 = 1;
    iVar4 = *DAT_0000cefc;
  }
  do {
    if (iVar4 < param_1) {
      return;
    }
    iVar1 = FUN_00022d38(param_1 + -1);
    __s2 = (char *)FUN_00031390(DAT_0000cf00 /* "L%d_GSM_NUMBER" */,param_1);
    if (param_2 == (char *)0x0) {
      uVar3 = *(undefined4 *)(iVar1 + 0x60c);
LAB_0000cee4:
      FUN_0000cb54(uVar3,__s2);
    }
    else {
      iVar2 = strcmp(param_2,__s2);
      if (iVar2 != 0) {
        sprintf(acStack_38,DAT_0000cf08 /* "L%d_%s" */,*(int *)(iVar1 + 0x2ac) + 1,DAT_0000cf04 /* "GSM_NUMBER" */);
        FUN_00054b2c(acStack_38,param_2);
        strncpy((char *)(*(int *)(iVar1 + 0x60c) + 0x284),param_2,0x1e);
        FUN_0003202c(iVar1,DAT_0000cf0c /* "SIMNUM%s" */,param_2);
        uVar3 = *(undefined4 *)(iVar1 + 0x60c);
        __s2 = param_2;
        goto LAB_0000cee4;
      }
    }
    param_1 = param_1 + 1;
  } while( true );
}


