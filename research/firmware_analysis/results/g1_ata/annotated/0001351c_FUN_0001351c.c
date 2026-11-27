/* 0001351c FUN_0001351c */

void FUN_0001351c(int param_1)

{
  time_t tVar1;
  tm *ptVar2;
  char *extraout_r1;
  char *extraout_r1_00;
  char *__fmt;
  int iVar3;
  time_t *__timer;
  char acStack_128 [128];
  int local_a8;
  int iStack_a4;
  int local_a0;
  int iStack_9c;
  int local_98;
  int local_94;
  int iStack_90;
  int iStack_8c;
  int local_88;
  long lStack_84;
  char *pcStack_80;
  int local_7c;
  int local_78;
  int local_74;
  int local_70;
  int local_6c;
  int local_68;
  int iStack_64;
  int iStack_60;
  int local_5c;
  long lStack_58;
  char *pcStack_54;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int iStack_38;
  int iStack_34;
  int local_30;
  long lStack_2c;
  char *pcStack_28;
  
  __timer = *(time_t **)(param_1 + 0x660);
  if (__timer != (time_t *)0x0) {
    iVar3 = 0;
    memset(acStack_128,0,0x80);
    tVar1 = time((time_t *)0x0);
    if (__timer[1] != 0) {
      iVar3 = tVar1 - __timer[1];
    }
    __timer[2] = tVar1;
    ptVar2 = localtime(__timer);
    local_50 = ptVar2->tm_sec;
    local_4c = ptVar2->tm_min;
    local_48 = ptVar2->tm_hour;
    local_44 = ptVar2->tm_mday;
    local_40 = ptVar2->tm_mon;
    local_3c = ptVar2->tm_year;
    iStack_38 = ptVar2->tm_wday;
    iStack_34 = ptVar2->tm_yday;
    local_30 = ptVar2->tm_isdst;
    lStack_2c = ptVar2->tm_gmtoff;
    pcStack_28 = ptVar2->tm_zone;
    ptVar2 = localtime(__timer + 1);
    local_7c = ptVar2->tm_sec;
    local_78 = ptVar2->tm_min;
    local_74 = ptVar2->tm_hour;
    local_70 = ptVar2->tm_mday;
    local_6c = ptVar2->tm_mon;
    local_68 = ptVar2->tm_year;
    iStack_64 = ptVar2->tm_wday;
    iStack_60 = ptVar2->tm_yday;
    local_5c = ptVar2->tm_isdst;
    lStack_58 = ptVar2->tm_gmtoff;
    pcStack_54 = ptVar2->tm_zone;
    ptVar2 = localtime(__timer + 2);
    local_a8 = ptVar2->tm_sec;
    iStack_a4 = ptVar2->tm_min;
    local_a0 = ptVar2->tm_hour;
    iStack_9c = ptVar2->tm_mday;
    local_98 = ptVar2->tm_mon;
    local_94 = ptVar2->tm_year;
    iStack_90 = ptVar2->tm_wday;
    iStack_8c = ptVar2->tm_yday;
    local_88 = ptVar2->tm_isdst;
    lStack_84 = ptVar2->tm_gmtoff;
    pcStack_80 = ptVar2->tm_zone;
    if (iVar3 == 0) {
      sprintf(acStack_128,DAT_000137a8 /* "%s,%d,%d%02d%02d%02d%02d%02d,0,%d%02d%02d%02d%02d%02d,%d,0\n" */,__timer[3],0,local_3c + 0x76c,local_40 + 1,local_44,local_48,
              local_4c,local_50,local_94 + 0x76c,local_98 + 1,iStack_9c,local_a0,iStack_a4,local_a8,
              *(int *)(param_1 + 0x2a4) + 1);
      __fmt = extraout_r1_00;
    }
    else {
      sprintf(acStack_128,DAT_000137a4 /* "%s,%d,%d%02d%02d%02d%02d%02d,%d%02d%02d%02d%02d%02d,%d%02d%02d%02d%02d%02d,%d,0\n" */,__timer[3],iVar3,local_3c + 0x76c,local_40 + 1,local_44,
              local_48,local_4c,local_50,local_68 + 0x76c,local_6c + 1,local_70,local_74,local_78,
              local_7c,local_94 + 0x76c,local_98 + 1,iStack_9c,local_a0,iStack_a4,local_a8,
              *(int *)(param_1 + 0x2a4) + 1);
      __fmt = extraout_r1;
    }
    syslog((int)acStack_128,__fmt);
    if ((void *)__timer[3] != (void *)0x0) {
      free((void *)__timer[3]);
    }
    free(__timer);
    *(undefined4 *)(param_1 + 0x660) = 0;
  }
  return;
}


