/* 00014b08 FUN_00014b08 */

undefined4 FUN_00014b08(undefined4 param_1,int *param_2)

{
  undefined4 uVar1;
  char acStack_34 [32];
  
  uVar1 = 0xffffffff;
  if (((*param_2 != 0) && (param_2[1] != 0)) && (param_2[2] != 0)) {
    uVar1 = FUN_00015c7c(*param_2);
    if (param_2[3] == 0) {
      fprintf((FILE *)*DAT_00014bbc,DAT_00014bc0 /* "%s search resutl: idxno = %d" */,*param_2,uVar1);
    }
    else {
      memset(acStack_34,0,0x20);
      sprintf(acStack_34,DAT_00014bb8,uVar1);
      FUN_000098cc(param_1,param_2[3],acStack_34);
    }
    uVar1 = 0;
  }
  return uVar1;
}


