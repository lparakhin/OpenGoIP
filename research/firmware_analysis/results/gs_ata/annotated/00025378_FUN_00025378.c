/* 00025378 FUN_00025378 */

undefined4 FUN_00025378(undefined4 param_1,char *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = strncasecmp(param_2,DAT_000253c8 /* star_cmd */,8);
  if (iVar1 == 0) {
    __debug_log(4,DAT_000253c8 /* star_cmd */,DAT_000253cc /* dial_plan.c */,DAT_000253d0,DAT_000253d4 /* star cmd */);
    uVar2 = 2;
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}


