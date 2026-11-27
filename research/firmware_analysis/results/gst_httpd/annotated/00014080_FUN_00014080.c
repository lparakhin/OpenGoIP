/* 00014080 FUN_00014080 */

void FUN_00014080(undefined4 param_1,char *param_2,tm *param_3)

{
  char *pcVar1;
  int iVar2;
  size_t sVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  tm atStack_150 [5];
  tm tStack_50;
  int local_24 [2];
  
  pcVar1 = strchr(param_2,0x25);
  if (pcVar1 != (char *)0x0) {
    *pcVar1 = '\0';
    if (pcVar1[1] == 'd') {
      iVar2 = atoi((char *)param_3);
      param_3 = &tStack_50;
      memset(param_3,0,0x20);
      uVar4 = FUN_00015a08(iVar2,0xe10);
      FUN_00015c28(iVar2,0xe10);
      uVar5 = FUN_00015a08(extraout_r1,0x3c);
      FUN_00015c28(iVar2,0x3c);
      snprintf((char *)param_3,0x20,DAT_00014248 /* "%02d:%02d:%02d" */,uVar4,uVar5,extraout_r1_00);
    }
    else {
      if (pcVar1[1] != 't') {
        fprintf((FILE *)*DAT_0001424c,DAT_00014250 /* "%s():%d: unknown type\n" */,DAT_00014254 /* "setVar" */,0xa6);
        return;
      }
      iVar2 = atoi((char *)param_3);
      local_24[0] = iVar2;
      local_24[0] = FUN_00013fc0();
      local_24[0] = local_24[0] + iVar2;
      memset(&tStack_50,0,0x2c);
      gmtime_r(local_24,&tStack_50);
      memset(atStack_150,0,0x100);
      strftime((char *)atStack_150,0xff,pcVar1 + 2,&tStack_50);
      pcVar1 = (char *)FUN_0000cb38(DAT_00014238 /* "TIME_FORMAT" */);
      if ((pcVar1 != (char *)0x0) && (iVar2 = strncmp(pcVar1,DAT_0001423c,2), iVar2 == 0)) {
        if (tStack_50.tm_hour < 0xc) {
          sVar3 = strlen((char *)atStack_150);
          pcVar1 = DAT_00014244;
        }
        else {
          sVar3 = strlen((char *)atStack_150);
          pcVar1 = DAT_00014240;
        }
        strcpy((char *)((int)&atStack_150[0].tm_sec + sVar3),pcVar1);
      }
      param_3 = atStack_150;
    }
  }
  FUN_00009e5c(param_1,param_2,param_3);
  return;
}


