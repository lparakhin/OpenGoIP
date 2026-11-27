/* 000238b4 FUN_000238b4 */

void FUN_000238b4(int param_1,undefined4 param_2,char *param_3)

{
  char cVar1;
  size_t sVar2;
  int iVar3;
  char *__s;
  int iVar4;
  
  iVar4 = *(int *)(param_1 + 0x5c4);
  if (*param_3 == '3') {
    memset((void *)(param_1 + 0x8c),0,0x80);
  }
  __s = (char *)(param_1 + 0x8c);
  sVar2 = strlen(__s);
  if (sVar2 < 0x80) {
    strncat(__s,param_3,1);
  }
  FUN_0003e1e4(0,DAT_000239ac /* "remote_dtmf_key_press_in_waiting2" */,DAT_000239b0 /* "fxo_state.c" */,DAT_000239b4,__s);
  cVar1 = *(char *)(iVar4 + 0x269);
  if (cVar1 != '\0') {
    iVar3 = strcmp(__s,PTR_DAT_000239b8);
    if (iVar3 == 0) {
      memset(__s,0,0x80);
      FUN_00009d30(iVar4,PTR_s_AT_CHLD_2_000239bc,0xffffffff);
      return;
    }
    if ((cVar1 != '\0') && (iVar3 = strcmp(__s,PTR_DAT_000239c0), iVar3 == 0)) {
      memset(__s,0,0x80);
      FUN_00009d30(iVar4,PTR_s_AT_CHLD_1_000239c4,0xffffffff);
      *(undefined4 *)(iVar4 + 0x26c) = 0;
    }
  }
  return;
}


