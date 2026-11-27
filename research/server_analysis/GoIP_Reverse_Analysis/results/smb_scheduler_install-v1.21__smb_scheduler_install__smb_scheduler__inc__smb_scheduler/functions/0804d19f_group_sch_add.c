/* FUNCTION group_sch_add @ 0804d19f */

void group_sch_add(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 param_5,undefined4 param_6)

{
  undefined4 *puVar1;
  
  puVar1 = malloc(0x14);
  if (puVar1 == (undefined4 *)0x0) {
    logsyserr(0,"group_sch_add","group.c",0xdf);
  }
  else {
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1[4] = 0;
    *puVar1 = param_2;
    puVar1[1] = param_3;
    puVar1[3] = param_4;
    puVar1[2] = param_5;
    puVar1[4] = param_6;
    dlog(0,"group_sch_add","group.c",0xea,"group%d add sch: day%d %02d:%02d-%02d:%02d",*param_1,
         *puVar1,puVar1[1],puVar1[3],puVar1[2],puVar1[4]);
    datalist_append(param_1[0xb],puVar1);
  }
  return;
}



