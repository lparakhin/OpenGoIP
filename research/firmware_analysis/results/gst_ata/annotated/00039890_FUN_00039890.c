/* 00039890 FUN_00039890 */

void FUN_00039890(int param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  tm *__tp;
  size_t sVar1;
  int iVar2;
  ssize_t sVar3;
  char *__file;
  char acStack_18ad0 [50004];
  char acStack_c77c [50004];
  char acStack_428 [1024];
  undefined4 *local_28;
  time_t local_24;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_8 = param_3;
  uStack_4 = param_4;
  memset(acStack_428,0,0x400);
  local_24 = time((time_t *)0x0);
  __file = DAT_00039a58 /* "/flash/human_dial.log" */;
  if (((param_1 == 1) || (__file = DAT_00039a5c /* "/flash/human_sms.log" */, param_1 == 2)) ||
     (__file = DAT_00039a54 /* "/flash/human_net.log" */, param_1 == 3)) {
    __tp = localtime(&local_24);
    strftime(acStack_428,0x14,DAT_00039a60 /* "[%m-%d %H:%M:%S]" */,__tp);
    local_28 = &uStack_8;
    sVar1 = strlen(acStack_428);
    vsnprintf(acStack_428 + sVar1,0x100,param_2,&uStack_8);
    iVar2 = FUN_00039874(__file);
    if ((int)DAT_00039a64 < iVar2) {
      memset(acStack_c77c,0,DAT_00039a68);
      memset(acStack_18ad0,0,DAT_00039a68);
      iVar2 = open(__file,0);
      if (iVar2 != -1) {
        lseek(iVar2,DAT_00039a6c,2);
        while (sVar3 = read(iVar2,acStack_18ad0,DAT_00039a64), 0 < sVar3) {
          sVar1 = strlen(acStack_c77c);
          strcat(acStack_c77c + sVar1,acStack_18ad0);
        }
        close(iVar2);
        iVar2 = open(__file,DAT_00039a70);
        if (iVar2 != -1) {
          sVar1 = strlen(acStack_c77c);
          write(iVar2,acStack_c77c,sVar1);
          close(iVar2);
        }
      }
    }
    FUN_00039804(__file,acStack_428);
  }
  return;
}


