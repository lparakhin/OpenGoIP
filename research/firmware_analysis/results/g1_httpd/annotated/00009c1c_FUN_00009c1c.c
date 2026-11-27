/* 00009c1c FUN_00009c1c */

undefined4 FUN_00009c1c(undefined4 param_1,char *param_2,undefined4 param_3)

{
  char *pcVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  
  iVar6 = 0;
  pcVar1 = strchr(param_2,0x2e);
  if (pcVar1 != (char *)0x0) {
    *pcVar1 = '\0';
    piVar5 = DAT_00009d2c;
    iVar3 = *DAT_00009d2c;
    while (iVar3 != 0) {
      puVar4 = (undefined4 *)piVar5[iVar6];
      iVar3 = strcmp((char *)*puVar4,param_2);
      iVar6 = iVar6 + 1;
      if (iVar3 == 0) {
        piVar5 = (int *)puVar4[4];
        iVar6 = *piVar5;
        while( true ) {
          if (iVar6 == 0) {
            fprintf((FILE *)*DAT_00009d30,DAT_00009d34 /* "%s:%s():%d: no method name \"%s\" in module \"%s\"" */,DAT_00009d38 /* "csp.c" */,DAT_00009d3c /* "csp_call_method" */,0xf7,pcVar1 + 1,
                    param_2);
            return 0xffffffff;
          }
          iVar6 = strcmp((char *)*piVar5,pcVar1 + 1);
          if (iVar6 == 0) break;
          piVar5 = piVar5 + 2;
          iVar6 = *piVar5;
        }
        uVar2 = (*(code *)piVar5[1])(param_1,param_3);
        return uVar2;
      }
      iVar3 = piVar5[iVar6];
    }
    fprintf((FILE *)*DAT_00009d30,DAT_00009d40 /* "%s:%s():%d: no module name: %s" */,DAT_00009d38 /* "csp.c" */,DAT_00009d3c /* "csp_call_method" */,0xfd,param_2);
  }
  return 0xffffffff;
}


