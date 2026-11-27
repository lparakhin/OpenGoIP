/* 00028bc0 FUN_00028bc0 */

void FUN_00028bc0(int param_1,undefined4 param_2,char *param_3)

{
  size_t sVar1;
  int iVar2;
  char *__s;
  int iVar3;
  char *pcVar4;
  
  iVar3 = *(int *)(param_1 + 0x60c);
  pcVar4 = param_3;
  if (*param_3 == '3') {
    memset((void *)(param_1 + 0x8c),0,0x80);
  }
  __s = (char *)(param_1 + 0x8c);
  sVar1 = strlen(__s);
  if (sVar1 < 0x80) {
    strncat(__s,param_3,1);
  }
  FUN_000520dc(0,DAT_00028cb0 /* "remote_dtmf_key_press_in_calling" */,DAT_00028cb4 /* "fxo_state.c" */,DAT_00028cac,__s,param_2,pcVar4);
  if (*(char *)(iVar3 + 0x279) != '\0') {
    iVar2 = strcmp(__s,DAT_00028cb8);
    if (iVar2 == 0) {
      memset((void *)(param_1 + 0x8c),0,0x80);
      FUN_00009d44(iVar3,DAT_00028cbc /* "AT+CHLD=2" */,0xffffffff);
      return;
    }
    iVar2 = strcmp(__s,DAT_00028cc0);
    if (iVar2 == 0) {
      memset((void *)(param_1 + 0x8c),0,0x80);
      FUN_00009d44(iVar3,DAT_00028cc4 /* "AT+CHLD=1" */,0xffffffff);
      *(undefined4 *)(iVar3 + 0x27c) = 0;
    }
  }
  return;
}


