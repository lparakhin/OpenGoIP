/* 00016a9c FUN_00016a9c */

void FUN_00016a9c(int param_1,char *param_2)

{
  bool bVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;
  int iVar5;
  char acStack_88 [16];
  char acStack_78 [64];
  char acStack_38 [32];
  
  pcVar2 = (char *)FUN_00040e80(DAT_00016c5c /* "DISCNT_CAUSE_MSG" */);
  FUN_0003e1e4(0,DAT_00016c64 /* "down_module_by_discnt_cause" */,DAT_00016c68 /* "console.c" */,DAT_00016c6c,DAT_00016c60 /* "check DISCNT_CAUSE_MSG=%s, msg=%s" */,pcVar2,param_2);
  if ((pcVar2 != (char *)0x0) && (*pcVar2 != '\0')) {
    bVar1 = false;
    while (pcVar4 = strchr(pcVar2,0x7c), pcVar4 != (char *)0x0) {
      *pcVar4 = '\0';
      if ((pcVar2 != pcVar4) &&
         (((iVar5 = FUN_00016a4c(param_2), iVar5 == 0 &&
           (pcVar3 = strstr(param_2,pcVar2), pcVar3 != (char *)0x0)) ||
          ((iVar5 = FUN_00016a4c(param_2), iVar5 != 0 &&
           (iVar5 = strcmp(param_2,pcVar2), iVar5 == 0)))))) goto LAB_00016bc8;
      pcVar2 = pcVar4 + 1;
    }
    iVar5 = FUN_00016a4c(param_2);
    if (((iVar5 == 0) && (pcVar4 = strstr(param_2,pcVar2), pcVar4 != (char *)0x0)) ||
       ((iVar5 = FUN_00016a4c(param_2), iVar5 != 0 && (iVar5 = strcmp(param_2,pcVar2), iVar5 == 0)))
       ) {
      bVar1 = true;
    }
    if (bVar1) {
LAB_00016bc8:
      sprintf(acStack_38,DAT_00016c70 /* "M%d_DOWN" */,*(int *)(param_1 + 0x2a4) + 1);
      FUN_00040f18(acStack_38,DAT_00016c74);
      FUN_0003b0d4(*(undefined4 *)(param_1 + 0x5c4),DAT_00016c78 /* "GSMDown" */);
      pcVar2 = DAT_00016c7c /* "STATUS_LINE%d" */;
      *(undefined4 *)(param_1 + 0x2a8) = 0;
      snprintf(acStack_88,0x10,pcVar2,*(undefined4 *)(param_1 + 0x2a4));
      FUN_00040f18(acStack_88,DAT_00016c80 /* "LOGOUT" */);
      sprintf(acStack_78,DAT_00016c84 /* "Module been downed by discnt cause(%s)" */,param_2);
      FUN_0003e1e4(0,DAT_00016c64 /* "down_module_by_discnt_cause" */,DAT_00016c68 /* "console.c" */,DAT_00016c88,acStack_78);
    }
  }
  return;
}


