/* 00009e80 FUN_00009e80 */

int FUN_00009e80(int param_1,char *param_2,char *param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = DAT_00009f14 /* "id %s %s pass:%s %s" */;
  do {
    if (param_1 == 0) {
      return 0;
    }
    FUN_0000cffc(0,DAT_00009f18 /* "get_smsc" */,DAT_00009f1c /* "smpp_api.c" */,DAT_00009f20,uVar1,param_2,
                 *(undefined4 *)(param_1 + 0x18),param_3,*(undefined4 *)(param_1 + 0x1c));
    iVar2 = strcmp(param_2,*(char **)(param_1 + 0x18));
    if (iVar2 == 0) {
      if (*(char **)(param_1 + 0x1c) == (char *)0x0) {
        return param_1;
      }
      iVar2 = strcmp(param_3,*(char **)(param_1 + 0x1c));
      if (iVar2 == 0) {
        return param_1;
      }
    }
    param_1 = *(int *)(param_1 + 0x28);
  } while( true );
}


