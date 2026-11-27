/* 0001ba80 FUN_0001ba80 */

void FUN_0001ba80(undefined4 param_1,char *param_2,char *param_3)

{
  char *pcVar1;
  int iVar2;
  size_t sVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  FILE *__stream;
  tm *__tp;
  int local_174;
  char acStack_170 [32];
  char acStack_150 [264];
  int local_48;
  
  pcVar1 = strchr(param_2,0x25);
  if (pcVar1 == (char *)0x0) {
    csp_setvar(param_1,param_2,param_3);
  }
  else {
    *pcVar1 = '\0';
    if (pcVar1[1] == 'd') {
      iVar2 = atoi(param_3);
      uVar4 = __divsi3(iVar2,0xe10);
      uVar5 = __modsi3(iVar2,0xe10);
      uVar5 = __divsi3(uVar5,0x3c);
      uVar6 = __modsi3(iVar2,0x3c);
      memset(acStack_170,0,0x20);
      snprintf(acStack_170,0x20,DAT_0001bc4c /* %02d:%02d:%02d */,uVar4,uVar5,uVar6);
      csp_setvar(param_1,param_2,acStack_170);
    }
    else if (pcVar1[1] == 't') {
      local_174 = atoi(param_3);
      iVar2 = get_timezone2();
      local_174 = local_174 + iVar2;
      __tp = (tm *)(acStack_150 + 0x100);
      memset(__tp,0,0x24);
      gmtime_r(&local_174,__tp);
      memset(acStack_150,0,0x100);
      strftime(acStack_150,0xff,pcVar1 + 2,__tp);
      pcVar1 = (char *)getsyscfg(DAT_0001bc3c /* TIME_FORMAT */);
      if ((pcVar1 != (char *)0x0) && (iVar2 = strncmp(pcVar1,DAT_0001bc40,2), iVar2 == 0)) {
        if (local_48 < 0xc) {
          sVar3 = strlen(acStack_150);
          sprintf(acStack_150 + sVar3,DAT_0001bc48);
        }
        else {
          sVar3 = strlen(acStack_150);
          sprintf(acStack_150 + sVar3,DAT_0001bc44);
        }
      }
      csp_setvar(param_1,param_2,acStack_150);
    }
    else {
      __stream = (FILE *)_reent_stderr();
      fprintf(__stream,DAT_0001bc68 /* %s():%d: unknown type\n */,DAT_0001bc6c /* setVar */,0xa6);
    }
  }
  return;
}


