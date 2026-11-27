/* 00009bb8 FUN_00009bb8 */

int FUN_00009bb8(int param_1,char *param_2,undefined4 param_3)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  
  if (*param_2 == '@') {
    iVar1 = FUN_0000cb38(param_2);
    return iVar1;
  }
  pcVar2 = strchr(param_2,0x2e);
  iVar1 = DAT_00009cec;
  if (pcVar2 == (char *)0x0) {
    for (iVar6 = 0; iVar6 < *(int *)(param_1 + iVar1); iVar6 = iVar6 + 1) {
      iVar3 = strncmp((char *)(param_1 + iVar6 * 0x420 + 0x5a0),param_2,0x20);
      if (iVar3 == 0) {
        return param_1 + iVar6 * 0x420 + 0x5c0;
      }
    }
    iVar1 = FUN_0000d230(*(undefined4 *)(param_1 + 0x14),param_2);
    if (iVar1 == 0) {
      iVar1 = FUN_0000cb38(param_2);
      iVar3 = DAT_000124dc;
      iVar6 = DAT_000124d8;
      if (iVar1 == 0) {
        iVar7 = 0;
        iVar1 = DAT_000124d8;
        do {
          if (*(int *)(iVar1 + 0x420) != 0) {
            iVar4 = strcmp(param_2,(char *)(iVar6 + iVar3 * iVar7));
            if (iVar4 == 0) {
              return iVar3 * iVar7 + 0x20 + DAT_000124d8;
            }
          }
          iVar7 = iVar7 + 1;
          iVar1 = iVar1 + 0x424;
        } while (iVar7 != 0x500);
        return 0;
      }
    }
    else {
      iVar1 = *(int *)(iVar1 + 4);
    }
  }
  else {
    puVar8 = DAT_00009ce8;
    do {
      puVar5 = (undefined4 *)*puVar8;
      if (puVar5 == (undefined4 *)0x0) {
        fprintf((FILE *)*DAT_00009cf0,DAT_00009cf4 /* "%s:%s():%d: can not find module: %s\n" */,DAT_00009cf8 /* "csp.c" */,DAT_00009cfc /* "csp_getvar" */,0x5b,param_2,param_3);
        return 0;
      }
      iVar1 = strncmp(param_2,(char *)*puVar5,(int)pcVar2 - (int)param_2);
      puVar8 = puVar8 + 1;
    } while (iVar1 != 0);
    iVar1 = (*(code *)puVar5[2])(param_1,pcVar2 + 1);
  }
  return iVar1;
}


