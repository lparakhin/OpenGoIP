/* 00010548 FUN_00010548 */

undefined4 FUN_00010548(undefined4 param_1,char *param_2,undefined4 param_3)

{
  char *pcVar1;
  undefined4 uVar2;
  FILE *pFVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  int iVar7;
  
  iVar7 = 0;
  pcVar1 = strchr(param_2,0x2e);
  if (pcVar1 != (char *)0x0) {
    *pcVar1 = '\0';
    piVar6 = DAT_00010610;
    iVar4 = *DAT_00010610;
    while (iVar4 != 0) {
      puVar5 = (undefined4 *)piVar6[iVar7];
      iVar4 = strcmp((char *)*puVar5,param_2);
      if (iVar4 == 0) {
        piVar6 = (int *)puVar5[4];
        iVar7 = *piVar6;
        while( true ) {
          if (iVar7 == 0) {
            pFVar3 = (FILE *)_reent_stderr();
            fprintf(pFVar3,DAT_00010614 /* %s:%s():%d: no method name "%s" in module "%s" */,DAT_00010618 /* csp.c */,DAT_0001061c /* csp_call_method */,0xf6,pcVar1 + 1,param_2);
            return 0xffffffff;
          }
          iVar7 = strcmp((char *)*piVar6,pcVar1 + 1);
          if (iVar7 == 0) break;
          piVar6 = piVar6 + 2;
          iVar7 = *piVar6;
        }
        uVar2 = (*(code *)piVar6[1])(param_1,param_3);
        return uVar2;
      }
      iVar7 = iVar7 + 1;
      iVar4 = piVar6[iVar7];
    }
    pFVar3 = (FILE *)_reent_stderr();
    fprintf(pFVar3,DAT_00010654 /* %s:%s():%d: no module name: %s */,DAT_00010658 /* csp.c */,DAT_0001065c /* csp_call_method */,0xfc,param_2);
  }
  return 0xffffffff;
}


