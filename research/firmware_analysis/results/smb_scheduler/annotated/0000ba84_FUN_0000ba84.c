/* 0000ba84 FUN_0000ba84 */

uint * FUN_0000ba84(uint param_1,undefined1 param_2,uint param_3,uint param_4,uint param_5,
                   int param_6,uint param_7)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint *__s;
  undefined4 uVar3;
  uint uVar4;
  
  FUN_0001f944(0,DAT_0000bcb8 /* "group_create" */,DAT_0000bcbc /* "group.c" */,0xc0,DAT_0000bcb4 /* "group%d created, work_int=%d sleep_int=%d" */,param_3,param_4,param_5);
  __s = (uint *)malloc(0x4c);
  if (__s == (uint *)0x0) {
    FUN_0001fa50(0,DAT_0000bcb8 /* "group_create" */,DAT_0000bcbc /* "group.c" */,0xc2);
  }
  else {
    memset(__s,0,0x4c);
    *__s = param_3;
    __s[1] = param_1;
    uVar2 = DAT_0000bcc8;
    uVar1 = DAT_0000bcc4 /* "bind_timing" */;
    uVar3 = DAT_0000bcc0;
    if (param_7 == 0) {
      __s[8] = param_5;
      *(undefined1 *)(__s + 10) = param_2;
      __s[9] = param_4;
      uVar4 = FUN_0001eba4();
      __s[0xb] = uVar4;
      if (uVar4 == 0) {
        FUN_0001fa50(0,DAT_0000bcb8 /* "group_create" */,DAT_0000bcbc /* "group.c" */,0xd6);
        __s = (uint *)0x0;
      }
      else {
        FUN_0001ec04();
        uVar4 = FUN_00023da0(param_4 * 1000,__s,DAT_0000bcdc,DAT_0000bce0 /* "group_mission_expiry" */);
        uVar1 = DAT_0000bce8 /* "group_sch_restart" */;
        uVar3 = DAT_0000bce4;
        __s[2] = uVar4;
        uVar4 = FUN_00023da0(1000,__s,uVar3,uVar1);
        __s[4] = uVar4;
        if (param_6 != 0) {
          FUN_0000be1c(__s,param_6);
        }
        if ((char)__s[10] == '\0') {
          *(undefined1 *)((int)__s + 0x1d) = 1;
          FUN_00012a0c(__s[1]);
          if (param_4 != 0) {
            FUN_00023df8(__s[2],0xffffffff);
          }
          FUN_000103d4(*(undefined4 *)(__s[1] + 0x14),*__s & 0xffff,0,0,DAT_0000bcec /* "scheduler start crycle mode" */);
        }
        else {
          uVar4 = FUN_00023da0(DAT_0000bcc8,__s,DAT_0000bcf0,DAT_0000bcf4 /* "activing_group" */);
          uVar2 = DAT_0000bd00;
          uVar1 = DAT_0000bcfc;
          uVar3 = DAT_0000bcf8 /* "group_sch_check" */;
          __s[3] = uVar4;
          uVar4 = FUN_00023da0(uVar2,__s,uVar1,uVar3);
          __s[5] = uVar4;
          FUN_00023df8(uVar4,0xffffffff);
          FUN_0000e928(__s,1);
          if (*(char *)((int)__s + 0x1d) != '\0') {
            FUN_00012a0c(__s[1]);
          }
        }
      }
    }
    else {
      __s[0xf] = param_7;
      uVar3 = FUN_00023da0(uVar2,__s,uVar3,uVar1);
      *(undefined4 *)(param_7 + 0x50) = uVar3;
      uVar3 = FUN_00023da0(*(int *)(param_7 + 0x58) * 1000,__s,DAT_0000bccc,DAT_0000bcd0 /* "handle_gsm_logout" */);
      *(undefined4 *)(param_7 + 0x60) = uVar3;
      uVar3 = FUN_00023da0(DAT_0000bcc8,__s,DAT_0000bcd4,DAT_0000bcd8 /* "unuse_time_timing" */);
      *(undefined4 *)(param_7 + 0x40) = uVar3;
      FUN_00023df8(uVar3,0xffffffff);
    }
  }
  return __s;
}


