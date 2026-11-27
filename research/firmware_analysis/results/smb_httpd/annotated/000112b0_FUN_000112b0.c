/* 000112b0 FUN_000112b0 */

undefined4 FUN_000112b0(undefined4 param_1,int *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  size_t sVar3;
  undefined4 local_3c;
  undefined4 local_38;
  char acStack_34 [32];
  
  puVar1 = DAT_00011368;
  local_3c = 0;
  local_38 = 0;
  fprintf((FILE *)*DAT_00011368,DAT_0001136c /* "getUpper: %s\n" */,*param_2);
  if (*param_2 != 0) {
    FUN_0001112c(*param_2,&local_38,&local_3c);
  }
  sprintf(acStack_34,DAT_00011370,local_3c);
  if ((*param_2 == 0) || (param_2[1] == 0)) {
    fprintf((FILE *)*puVar1,DAT_00011374 /* "write: %s\n" */,acStack_34);
    sVar3 = strlen(acStack_34);
    FUN_000096d4(param_1,acStack_34,sVar3);
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_000098cc(param_1,param_2[1]);
  }
  return uVar2;
}


