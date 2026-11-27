/* 00015ec8 FUN_00015ec8 */

void FUN_00015ec8(int param_1,char *param_2)

{
  int iVar1;
  char *pcVar2;
  size_t sVar3;
  int iVar4;
  char *__s;
  
  iVar1 = sms_op_mode();
  if ((iVar1 == 2) && (pcVar2 = strchr(param_2,0x20), pcVar2 != (char *)0x0)) {
    *pcVar2 = '\0';
    pcVar2 = strchr(pcVar2 + 1,0x20);
    if (pcVar2 != (char *)0x0) {
      __s = pcVar2 + 1;
      *pcVar2 = '\0';
      pcVar2 = strchr(__s,10);
      if (pcVar2 != (char *)0x0) {
        *pcVar2 = '\0';
        sVar3 = strlen(__s);
        if ((sVar3 != 0) && (__s[sVar3 - 1] == '\r')) {
          __s[sVar3 - 1] = '\0';
        }
        smb_log(*(undefined4 *)(param_1 + 0x10c),DAT_00015fe0 /* SMS */);
        iVar1 = (**(code **)(param_1 + 0x8f4))(param_1,__s,pcVar2 + 1,0,0);
        iVar4 = *(int *)(param_1 + 0x10c);
        if (iVar1 < 0) {
          sms_return(iVar4,param_2,iVar4 + 0x575,DAT_00015fe4);
          return;
        }
        snprintf((char *)(iVar4 + 0x555),500,DAT_00015fe8,param_2);
        return;
      }
    }
  }
  return;
}


