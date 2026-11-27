/* 0001e4a8 set_cellinfo */

void set_cellinfo(int *param_1,char *param_2)

{
  char *pcVar1;
  char *__s;
  undefined4 local_e4;
  undefined4 local_e0;
  char acStack_dc [32];
  char acStack_bc [32];
  char acStack_9c [128];
  
  if (param_2 != (char *)0x0) {
    pcVar1 = strchr(param_2,0x22);
    __s = acStack_9c;
    if (pcVar1 != (char *)0x0) {
      sscanf(param_2,DAT_0001e590 /* "%x","%x" */,&local_e0,&local_e4);
      sprintf(__s,DAT_0001e5a4 /* LAC:%X,CELL ID:%X */,local_e0,local_e4);
      sprintf(acStack_dc,DAT_0001e598 /* LINE%d_%s */,*(int *)(*param_1 + 0x2ac) + 1,DAT_0001e594 /* LAC */);
      goto LAB_0001e584;
    }
  }
  sprintf(acStack_bc,DAT_0001e598 /* LINE%d_%s */,*(int *)(*param_1 + 0x2ac) + 1,DAT_0001e594 /* LAC */);
  setsyscfg(acStack_bc,DAT_0001e59c);
  sprintf(acStack_dc,DAT_0001e598 /* LINE%d_%s */,*(int *)(*param_1 + 0x2ac) + 1,DAT_0001e5a0 /* GSM_CUR_BST */);
  __s = DAT_0001e59c;
LAB_0001e584:
  setsyscfg(acStack_dc,__s);
  return;
}


