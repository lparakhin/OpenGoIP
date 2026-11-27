/* 00015e54 FUN_00015e54 */

void FUN_00015e54(int *param_1,char *param_2)

{
  char *pcVar1;
  char *__s;
  char *__s_00;
  undefined4 local_e8;
  undefined4 local_e4;
  char acStack_e0 [32];
  char acStack_c0 [32];
  char acStack_a0 [128];
  
  if (param_2 != (char *)0x0) {
    pcVar1 = strchr(param_2,0x22);
    __s_00 = acStack_a0;
    __s = acStack_c0;
    if (pcVar1 != (char *)0x0) {
      sscanf(param_2,DAT_00015f7c /* "\"%x\",\"%x\"" */,&local_e4,&local_e8);
      sprintf(__s_00,DAT_00015f90 /* "LAC:%04X,CELL ID:%04X" */,local_e4,local_e8);
      sprintf(acStack_e0,DAT_00015f84 /* "LINE%d_%s" */,*(int *)(*param_1 + 0x2a4) + 1,DAT_00015f80 /* "LAC" */);
      FUN_00040f18(acStack_e0,__s_00);
      sprintf(__s_00,DAT_00015f94 /* "%04X/%04X" */,local_e4,local_e8);
      sprintf(__s,DAT_00015f84 /* "LINE%d_%s" */,*(int *)(*param_1 + 0x2a4) + 1,DAT_00015f98 /* "LAC_T" */);
      goto LAB_00015f70;
    }
  }
  sprintf(acStack_c0,DAT_00015f84 /* "LINE%d_%s" */,*(int *)(*param_1 + 0x2a4) + 1,DAT_00015f80 /* "LAC" */);
  FUN_00040f18(acStack_c0,DAT_00015f88);
  sprintf(acStack_e0,DAT_00015f84 /* "LINE%d_%s" */,*(int *)(*param_1 + 0x2a4) + 1,DAT_00015f8c /* "GSM_CUR_BST" */);
  __s = acStack_e0;
  __s_00 = DAT_00015f88;
LAB_00015f70:
  FUN_00040f18(__s,__s_00);
  return;
}


