/* 0000ccf4 FUN_0000ccf4 */

void FUN_0000ccf4(undefined4 *param_1,uint param_2)

{
  int iVar1;
  
  iVar1 = param_1[0x86];
  thunk_FUN_00015ac0(param_1[0x121]);
  if (*(char *)((int)param_1 + 0x4a1) == '\0') {
    FUN_0000cad8(*param_1,DAT_0000cdac);
    if (param_2 != 0) {
      param_2 = 1;
    }
    if (param_1[0x126] == 0) {
      param_2 = param_2 | 1;
    }
    if (param_2 != 0) {
      param_1[0x126] = 1;
      *(undefined1 *)(param_1 + 0x122) = 0;
      param_1[0x12f] = 0;
      FUN_0000a278(param_1);
      FUN_000117f0(0,DAT_0000cdb4 /* "sim_detected" */,DAT_0000cdb8 /* "simkey.c" */,DAT_0000cdbc,DAT_0000cdb0 /* "SIM%d Inserted" */,*(undefined4 *)(iVar1 + 4))
      ;
      if ((param_1[3] == 1) && (param_1[0x91] != 0)) {
        FUN_00015d0c();
        return;
      }
    }
  }
  return;
}


