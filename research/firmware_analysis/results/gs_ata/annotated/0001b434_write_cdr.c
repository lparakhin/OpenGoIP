/* 0001b434 write_cdr */

void write_cdr(int param_1)

{
  time_t tVar1;
  tm *ptVar2;
  char *extraout_r1;
  char *extraout_r1_00;
  char *__fmt;
  int iVar3;
  time_t *__timer;
  char acStack_110 [128];
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  int local_80;
  int local_7c;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  int local_5c;
  int local_58;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  int local_38;
  int local_34;
  
  __timer = *(time_t **)(param_1 + 0x648);
  if (__timer != (time_t *)0x0) {
    iVar3 = 0;
    memset(acStack_110,0,0x80);
    tVar1 = time((time_t *)0x0);
    if (__timer[1] != 0) {
      iVar3 = tVar1 - __timer[1];
    }
    __timer[2] = tVar1;
    ptVar2 = localtime(__timer);
    memcpy(&local_48,ptVar2,0x24);
    ptVar2 = localtime(__timer + 1);
    memcpy(&local_6c,ptVar2,0x24);
    ptVar2 = localtime(__timer + 2);
    memcpy(&local_90,ptVar2,0x24);
    if (iVar3 == 0) {
      sprintf(acStack_110,DAT_0001b688 /* %s,%d,%d%02d%02d%02d%02d%02d,0,%d%02d%02d%02d%02d%02d,%d,0\n */,__timer[3],0,local_34 + 0x76c,local_38 + 1,local_3c,local_40,
              local_44,local_48,local_7c + 0x76c,local_80 + 1,local_84,local_88,local_8c,local_90,
              *(int *)(param_1 + 0x2ac) + 1);
      __fmt = extraout_r1_00;
    }
    else {
      sprintf(acStack_110,DAT_0001b684 /* %s,%d,%d%02d%02d%02d%02d%02d,%d%02d%02d%02d%02d%02d,%d%02d%02d%02d%02d%02d,%d,0\n */,__timer[3],iVar3,local_34 + 0x76c,local_38 + 1,local_3c,
              local_40,local_44,local_48,local_58 + 0x76c,local_5c + 1,local_60,local_64,local_68,
              local_6c,local_7c + 0x76c,local_80 + 1,local_84,local_88,local_8c,local_90,
              *(int *)(param_1 + 0x2ac) + 1);
      __fmt = extraout_r1;
    }
    syslog((int)acStack_110,__fmt);
    if ((void *)__timer[3] != (void *)0x0) {
      free((void *)__timer[3]);
    }
    free(__timer);
    *(undefined4 *)(param_1 + 0x648) = 0;
  }
  return;
}


