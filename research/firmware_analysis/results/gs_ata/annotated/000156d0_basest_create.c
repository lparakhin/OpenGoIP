/* 000156d0 basest_create */

int * basest_create(int param_1,uint param_2,uint param_3)

{
  char *pcVar1;
  int iVar2;
  int *__s;
  size_t sVar3;
  undefined1 uVar4;
  ulong uVar5;
  bool bVar6;
  
  uVar5 = 0;
  pcVar1 = (char *)getsyscfg(DAT_00015830 /* BASEST */);
  if ((pcVar1 == (char *)0x0) || (iVar2 = strcmp(pcVar1,DAT_00015834), iVar2 != 0)) {
LAB_0001574c:
    __s = (int *)0x0;
  }
  else {
    bVar6 = param_2 != 0;
    if (bVar6) {
      param_2 = param_3 & 0xff;
    }
    uVar4 = (undefined1)param_2;
    if (!bVar6) {
      *(undefined1 *)(param_1 + 0x230) = 0;
      pcVar1 = (char *)get_syscfg(DAT_00015838 /* LINE%d_GSM_BST */,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1);
      if ((pcVar1 == (char *)0x0) || (iVar2 = strcmp(pcVar1,DAT_0001583c /* AUTO */), iVar2 == 0))
      goto LAB_0001574c;
      iVar2 = strcmp(pcVar1,DAT_00015840 /* STRONG */);
      if (iVar2 == 0) {
        *(undefined1 *)(param_1 + 0x230) = 1;
        return (int *)0x0;
      }
      iVar2 = strcmp(pcVar1,DAT_00015844 /* POLL */);
      if (iVar2 == 0) {
        uVar4 = 1;
      }
      else {
        uVar4 = 2;
      }
    }
    pcVar1 = (char *)get_syscfg(DAT_00015848 /* LINE%d_GSM_BST_CODE */,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1);
    if ((pcVar1 != (char *)0x0) && (sVar3 = strlen(pcVar1), sVar3 != 0)) {
      uVar5 = strtoul(pcVar1,(char **)0x0,0);
    }
    __s = (int *)malloc(0xc0);
    if (__s == (int *)0x0) {
      __debug_log(1,DAT_00015850 /* basest_create */,DAT_00015854 /* basest.c */,DAT_00015858,DAT_0001584c /* SYS ERROR: %m */);
    }
    else {
      memset(__s,0,0xc0);
      *(int **)(param_1 + 0x160) = __s;
      *(undefined1 *)(__s + 0x26) = uVar4;
      __s[0x27] = uVar5;
      *__s = param_1;
      poll_mode_params_setting(__s);
    }
  }
  return __s;
}


