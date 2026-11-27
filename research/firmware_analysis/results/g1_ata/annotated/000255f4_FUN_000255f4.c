/* 000255f4 FUN_000255f4 */

void FUN_000255f4(undefined4 param_1,int param_2)

{
  char *__format;
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  char acStack_2c [32];
  
  uVar3 = DAT_0002565c /* "unmute" */;
  uVar1 = DAT_00025658 /* "mute" */;
  __format = DAT_00025654 /* "dtmf%s" */;
  if (*DAT_00025650 != param_2) {
    *DAT_00025650 = param_2;
    if (param_2 != 0) {
      uVar3 = uVar1;
    }
    iVar2 = sprintf(acStack_2c,__format,uVar3);
    FUN_0002512c(param_1,acStack_2c,iVar2);
  }
  return;
}


