/* FUNCTION sim_sch_add @ 0804a7da */

void sim_sch_add(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6,int param_7,undefined4 param_8,
                undefined4 param_9)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  
  if (*(char *)((int)param_1 + 0xe) != '\x02') {
    puVar1 = malloc(0x2c);
    if (puVar1 == (undefined4 *)0x0) {
      logsyserr(0,"sim_sch_add","dev.c",0x15e);
    }
    else {
      puVar3 = puVar1;
      for (iVar2 = 0xb; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar3 = 0;
        puVar3 = puVar3 + 1;
      }
      *puVar1 = param_2;
      puVar1[1] = param_3;
      puVar1[3] = param_4;
      puVar1[2] = param_5;
      puVar1[4] = param_6;
      if (0 < param_7) {
        param_7 = param_7 * 0x3c;
      }
      puVar1[5] = param_7;
      puVar1[6] = param_8;
      puVar1[7] = param_7;
      puVar1[8] = param_8;
      puVar1[9] = param_9;
      puVar1[10] = param_9;
      datalist_append(param_1[0xe],puVar1);
      cli_update(*param_1,param_1[1],*(undefined1 *)((int)param_1 + 0xe));
      dev_sch_set(param_1,0);
      dlog(0,"sim_sch_add","dev.c",0x172,
           "dev%d add sch: wday%d %02d:%02d-%02d:%02d time_limit=%d count_limit=%d sms_limit=%d",
           param_1[1],*puVar1,puVar1[1],puVar1[3],puVar1[2],puVar1[4],puVar1[5],puVar1[6],puVar1[9])
      ;
    }
  }
  return;
}



