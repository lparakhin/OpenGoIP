/* 0003d264 set_base_cell_mode */

void set_base_cell_mode(int param_1,int param_2)

{
  char *__format;
  int iVar1;
  char acStack_b0 [32];
  char acStack_90 [128];
  
  iVar1 = *(int *)(param_1 + 0x5ac);
  if (*(int *)(iVar1 + 0x160) == 0) {
    basest_create(iVar1,1,param_2);
  }
  else {
    *(char *)(*(int *)(iVar1 + 0x160) + 0x98) = (char)param_2;
  }
  if (*(int *)(iVar1 + 0x18c) != 0) {
    basest_unlock(iVar1,1);
    basest_list_get(iVar1);
    basest_lock_fixed(iVar1);
  }
  sprintf(acStack_90,DAT_0003d310 /* LINE%d_GSM_BST */,*(int *)(param_1 + 0x2ac) + 1);
  __format = DAT_0003d314 /* POLL */;
  if ((param_2 != 1) && (__format = DAT_0003d318 /* FIXED */, param_2 != 2)) {
    __format = DAT_0003d31c /* AUTO */;
  }
  sprintf(acStack_b0,__format);
  setsyscfg(acStack_90,acStack_b0);
  syscfg_save();
  return;
}


