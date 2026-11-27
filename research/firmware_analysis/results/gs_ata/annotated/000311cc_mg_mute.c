/* 000311cc mg_mute */

void mg_mute(undefined4 param_1,int param_2)

{
  char *__format;
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  char acStack_2c [32];
  
  uVar3 = DAT_00031234 /* unmute */;
  uVar1 = DAT_00031230 /* mute */;
  __format = DAT_0003122c /* dtmf%s */;
  if (*DAT_00031228 != param_2) {
    *DAT_00031228 = param_2;
    if (param_2 != 0) {
      uVar3 = uVar1;
    }
    iVar2 = sprintf(acStack_2c,__format,uVar3);
    unix_write(param_1,acStack_2c,iVar2);
  }
  return;
}


