/* 00031b38 FUN_00031b38 */

undefined4 FUN_00031b38(int param_1,char *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  char *__s1;
  int *piVar4;
  
  uVar1 = DAT_00031c10 /* "channel%d [%s]-[%s]" */;
  if (param_2 != (char *)0x0) {
    piVar3 = (int *)(param_1 + 0x6e4);
    do {
      piVar4 = piVar3 + 1;
      if (*piVar3 != 0) {
        FUN_000520dc(0,DAT_00031c14 /* "pstn_trust_list_cmp" */,DAT_00031c18 /* "fxo_utils.c" */,DAT_00031c1c,uVar1,*(int *)(param_1 + 0x2ac) + 1,
                     *piVar3,param_2);
        __s1 = (char *)*piVar3;
        iVar2 = strcmp(__s1,param_2);
        if ((iVar2 == 0) || (iVar2 = FUN_00023f40(param_1,param_2,__s1), iVar2 != 0)) {
          return 1;
        }
      }
      piVar3 = piVar4;
    } while (piVar4 != (int *)(param_1 + 0xae4));
    FUN_000520dc(0,DAT_00031c14 /* "pstn_trust_list_cmp" */,DAT_00031c18 /* "fxo_utils.c" */,DAT_00031c24,DAT_00031c20 /* "channel%d not matched" */,*(int *)(param_1 + 0x2ac) + 1
                );
  }
  return 0;
}


