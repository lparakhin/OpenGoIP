/* 000192fc FUN_000192fc */

void FUN_000192fc(int param_1,char *param_2,int param_3)

{
  char *pcVar1;
  byte *__nptr;
  size_t __n;
  int iVar2;
  undefined4 uVar3;
  byte *pbVar4;
  char acStack_f8 [128];
  char acStack_78 [32];
  char acStack_58 [32];
  char acStack_38 [32];
  
  memset(acStack_38,0,0x20);
  memset(acStack_58,0,0x20);
  memset(acStack_78,0,0x20);
  memset(acStack_f8,0,0x80);
  pcVar1 = (char *)FUN_00031390(DAT_00019590 /* "L%d_APN" */,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1);
  if ((pcVar1 == (char *)0x0) || (*pcVar1 == '\0')) {
    if (param_3 == 0) {
      return;
    }
  }
  else {
    strncpy(acStack_38,pcVar1,0x1f);
  }
  pcVar1 = (char *)FUN_00031390(DAT_00019594 /* "L%d_APN_UN" */,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    strncpy(acStack_58,pcVar1,0x1f);
  }
  pcVar1 = (char *)FUN_00031390(DAT_00019598 /* "L%d_APN_PWD" */,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    strncpy(acStack_78,pcVar1,0x1f);
  }
  __nptr = (byte *)FUN_00031390(DAT_0001959c /* "L%d_APN_ATYPE" */,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1);
  pbVar4 = __nptr;
  if ((__nptr != (byte *)0x0) && (pbVar4 = (byte *)(uint)*__nptr, pbVar4 != (byte *)0x0)) {
    pbVar4 = (byte *)atoi((char *)__nptr);
  }
  snprintf(acStack_f8,0x7f,DAT_000195a0 /* "+QICSGP: 1,\"%s\",\"%s\",\"%s\",%d" */,acStack_38,acStack_58,acStack_78,pbVar4);
  if (param_3 == 0) {
    __n = strlen(acStack_f8);
    iVar2 = strncmp(param_2,acStack_f8,__n - 2);
    if (iVar2 == 0) {
      if (pbVar4 == (byte *)0x0) {
        return;
      }
      iVar2 = strncmp(param_2,acStack_f8,__n);
      if (iVar2 == 0) {
        return;
      }
    }
  }
  FUN_00009d44(param_1,DAT_000195a4 /* "AT+CFUN=1,1" */,0);
  pcVar1 = (char *)FUN_00031390(DAT_000195a8 /* "L%d_APN_PTL" */,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1);
  if (((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) && (iVar2 = atoi(pcVar1), iVar2 == 1)) {
    memset(acStack_f8,0,0x80);
    iVar2 = atoi(pcVar1);
    uVar3 = DAT_000195b0 /* "IPV4V6" */;
    if (iVar2 == 0) {
      uVar3 = DAT_000195ac /* "IPV4" */;
    }
    snprintf(acStack_f8,0x7f,DAT_000195b4 /* "AT+CGDCONT=1,\"%s\",\"%s\"" */,uVar3,acStack_38);
    FUN_00009d44(param_1,acStack_f8,0);
  }
  memset(acStack_f8,0,0x80);
  snprintf(acStack_f8,0x7f,DAT_000195b8 /* "AT+QICSGP=1,1,\"%s\",\"%s\",\"%s\",%d" */,acStack_38,acStack_58,acStack_78,pbVar4);
  FUN_00009d44(param_1,acStack_f8,0);
  return;
}


