/* 0001c9b4 FUN_0001c9b4 */

undefined4 FUN_0001c9b4(undefined4 param_1,char *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = strncasecmp(param_2,DAT_0001c9fc /* "star_cmd" */,8);
  if (iVar1 == 0) {
    FUN_0003e1e4(0,DAT_0001c9fc /* "star_cmd" */,DAT_0001ca00 /* "dial_plan.c" */,DAT_0001ca04,DAT_0001ca08 /* "star cmd" */);
    uVar2 = 2;
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}


