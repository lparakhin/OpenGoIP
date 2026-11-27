/* 00010428 FUN_00010428 */

undefined4 FUN_00010428(undefined4 param_1,int *param_2)

{
  undefined4 uVar1;
  size_t sVar2;
  char acStack_38 [32];
  undefined4 local_18;
  undefined4 local_14;
  
  local_14 = 0;
  local_18 = 0;
  fprintf((FILE *)*DAT_000104e8,DAT_000104ec /* "getLower: %s\n" */,*param_2);
  if (*param_2 != 0) {
    FUN_000102b8(*param_2,&local_14,&local_18);
  }
  sprintf(acStack_38,DAT_000104f0,local_14);
  if ((*param_2 == 0) || (param_2[1] == 0)) {
    fprintf((FILE *)*DAT_000104e8,DAT_000104f4 /* "write: %s\n" */,acStack_38);
    sVar2 = strlen(acStack_38);
    FUN_00009b70(param_1,acStack_38,sVar2);
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_00009e5c(param_1,param_2[1],acStack_38);
  }
  return uVar1;
}


