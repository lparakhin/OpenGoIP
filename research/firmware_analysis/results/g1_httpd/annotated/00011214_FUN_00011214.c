/* 00011214 FUN_00011214 */

undefined4 FUN_00011214(undefined4 param_1,int *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  size_t sVar3;
  undefined4 local_3c;
  undefined4 local_38;
  char acStack_34 [32];
  
  puVar1 = DAT_000112cc;
  local_3c = 0;
  local_38 = 0;
  fprintf((FILE *)*DAT_000112cc,DAT_000112d0 /* "getLower: %s\n" */,*param_2);
  if (*param_2 != 0) {
    FUN_00011158(*param_2,&local_38,&local_3c);
  }
  sprintf(acStack_34,DAT_000112d4,local_38);
  if ((*param_2 == 0) || (param_2[1] == 0)) {
    fprintf((FILE *)*puVar1,DAT_000112d8 /* "write: %s\n" */,acStack_34);
    sVar3 = strlen(acStack_34);
    FUN_00009700(param_1,acStack_34,sVar3);
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_000098f8(param_1,param_2[1]);
  }
  return uVar2;
}


