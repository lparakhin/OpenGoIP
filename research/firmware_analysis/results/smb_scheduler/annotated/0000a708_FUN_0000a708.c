/* 0000a708 FUN_0000a708 */

void FUN_0000a708(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,int param_7,undefined4 param_8)

{
  undefined4 *__s;
  
  if (*(char *)((int)param_1 + 0xe) != '\x02') {
    __s = (undefined4 *)malloc(0x24);
    if (__s == (undefined4 *)0x0) {
      FUN_0001fa50(0,DAT_0000a824 /* "sim_sch_add" */,DAT_0000a828 /* "dev.c" */,DAT_0000a820);
      return;
    }
    memset(__s,0,0x24);
    if (0 < param_7) {
      param_7 = param_7 * 0x3c;
    }
    *__s = param_2;
    __s[3] = param_4;
    __s[2] = param_5;
    __s[4] = param_6;
    __s[7] = param_7;
    __s[8] = param_8;
    __s[5] = param_7;
    __s[6] = param_8;
    __s[1] = param_3;
    FUN_0001ee20(param_1[0xd],__s);
    FUN_0001bb94(*param_1,param_1[1],*(undefined1 *)((int)param_1 + 0xe));
    FUN_0001f944(0,DAT_0000a824 /* "sim_sch_add" */,DAT_0000a828 /* "dev.c" */,DAT_0000a830,DAT_0000a82c /* "dev%d add sch: wday%d %02d:%02d-%02d:%02d time_limit=%d count_limit=%d" */,param_1[1],*__s,__s[1],__s[3]
                 ,__s[2],__s[4],__s[5],__s[6]);
  }
  return;
}


