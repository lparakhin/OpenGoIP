/* 00014914 FUN_00014914 */

void FUN_00014914(undefined4 param_1,char *param_2,char *param_3)

{
  char *pcVar1;
  int iVar2;
  size_t sVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int local_170;
  char acStack_16c [32];
  char acStack_14c [256];
  tm tStack_4c;
  
  pcVar1 = strchr(param_2,0x25);
  if (pcVar1 != (char *)0x0) {
    *pcVar1 = '\0';
    if (pcVar1[1] == 'd') {
      iVar2 = atoi(param_3);
      uVar4 = FUN_00016a8c(iVar2,0xe10);
      uVar5 = FUN_00016b3c(iVar2,0xe10);
      uVar5 = FUN_00016a8c(uVar5,0x3c);
      uVar6 = FUN_00016b3c(iVar2,0x3c);
      param_3 = acStack_16c;
      memset(param_3,0,0x20);
      snprintf(param_3,0x20,DAT_00014adc /* "%02d:%02d:%02d" */,uVar4,uVar5,uVar6);
    }
    else {
      if (pcVar1[1] != 't') {
        fprintf((FILE *)*DAT_00014ae0,DAT_00014ae4 /* "%s():%d: unknown type\n" */,DAT_00014ae8 /* "setVar" */,0xa6);
        return;
      }
      local_170 = atoi(param_3);
      iVar2 = FUN_00014808();
      local_170 = local_170 + iVar2;
      param_3 = acStack_14c;
      memset(&tStack_4c,0,0x2c);
      gmtime_r(&local_170,&tStack_4c);
      memset(param_3,0,0x100);
      strftime(param_3,0xff,pcVar1 + 2,&tStack_4c);
      pcVar1 = (char *)FUN_0000d388(DAT_00014acc /* "TIME_FORMAT" */);
      if ((pcVar1 != (char *)0x0) && (iVar2 = strncmp(pcVar1,DAT_00014ad0,2), iVar2 == 0)) {
        if (tStack_4c.tm_hour < 0xc) {
          sVar3 = strlen(param_3);
          pcVar1 = DAT_00014ad8;
        }
        else {
          sVar3 = strlen(param_3);
          pcVar1 = DAT_00014ad4;
        }
        sprintf(param_3 + sVar3,pcVar1);
      }
    }
  }
  FUN_000098f8(param_1,param_2,param_3);
  return;
}


