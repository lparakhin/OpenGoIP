/* 0000a170 FUN_0000a170 */

int FUN_0000a170(int param_1,char *param_2,char *param_3)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  
  uVar2 = DAT_0000a218 /* "id %s %s pass:%s %s" */;
  piVar1 = DAT_0000a214;
  do {
    if (param_1 == 0) {
      return 0;
    }
    if (*piVar1 != 0) {
      FUN_0000dba4(0,DAT_0000a21c /* "get_smsc" */,DAT_0000a220 /* "client.c" */,DAT_0000a224,uVar2,param_2,
                   *(undefined4 *)(param_1 + 0x18),param_3,*(undefined4 *)(param_1 + 0x1c));
    }
    iVar3 = strcmp(param_2,*(char **)(param_1 + 0x18));
    if (iVar3 == 0) {
      if (*(char **)(param_1 + 0x1c) == (char *)0x0) {
        return param_1;
      }
      iVar3 = strcmp(param_3,*(char **)(param_1 + 0x1c));
      if (iVar3 == 0) {
        return param_1;
      }
    }
    param_1 = *(int *)(param_1 + 0x28);
  } while( true );
}


