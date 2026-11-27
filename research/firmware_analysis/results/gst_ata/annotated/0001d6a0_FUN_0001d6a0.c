/* 0001d6a0 FUN_0001d6a0 */

void FUN_0001d6a0(int param_1,char *param_2)

{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  char acStack_58 [32];
  char acStack_38 [32];
  int local_18;
  undefined1 auStack_14 [4];
  
  sscanf(param_2,DAT_0001d778 /* "+CGREG: %d,%d" */,auStack_14,&local_18);
  sprintf(acStack_38,DAT_0001d77c /* "LINE%d_GPRS_LOGIN" */,*(int *)(param_1 + 0x2ac) + 1);
  uVar3 = DAT_0001d780;
  if (local_18 == 1 || local_18 == 5) {
    uVar3 = DAT_0001d784;
  }
  FUN_00054b2c(acStack_38,uVar3);
  if (*(int *)(*(int *)(param_1 + 0x60c) + 0x998) != 0) {
    piVar4 = *(int **)(param_1 + 0x61c);
    while (pcVar1 = strchr(param_2,0x2c), pcVar1 != (char *)0x0) {
      param_2 = pcVar1 + 1;
    }
    iVar2 = atoi(param_2);
    if (iVar2 == 7) {
      sprintf(acStack_58,DAT_0001d788 /* "LINE%d_%s" */,*(int *)(*piVar4 + 0x2ac) + 1,DAT_0001d78c /* "GTRAT_ST" */);
      FUN_00054b2c(acStack_58,DAT_0001d790);
    }
    *(undefined4 *)(*(int *)(param_1 + 0x60c) + 0x998) = 0;
  }
  return;
}


