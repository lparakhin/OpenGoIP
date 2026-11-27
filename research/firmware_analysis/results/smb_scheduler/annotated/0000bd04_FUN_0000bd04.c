/* 0000bd04 FUN_0000bd04 */

void FUN_0000bd04(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *__s;
  undefined4 uVar5;
  
  __s = (undefined4 *)malloc(0x14);
  if (__s == (undefined4 *)0x0) {
    FUN_0001fa50(0,DAT_0000bdb0 /* "group_sch_add" */,DAT_0000bdb4 /* "group.c" */,0xf6);
    return;
  }
  memset(__s,0,0x14);
  uVar4 = DAT_0000bdbc;
  uVar3 = DAT_0000bdb8 /* "group%d add sch: day%d %02d:%02d-%02d:%02d" */;
  uVar2 = DAT_0000bdb4 /* "group.c" */;
  uVar1 = DAT_0000bdb0 /* "group_sch_add" */;
  uVar5 = *param_1;
  *__s = param_2;
  __s[1] = param_3;
  __s[2] = param_5;
  __s[3] = param_4;
  __s[4] = param_6;
  FUN_0001f944(0,uVar1,uVar2,uVar4,uVar3,uVar5,param_2,param_3,param_4,param_5,param_6);
  FUN_0001ee20(param_1[0xb],__s);
  return;
}


