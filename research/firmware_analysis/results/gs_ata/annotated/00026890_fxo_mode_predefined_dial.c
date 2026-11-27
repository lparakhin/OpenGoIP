/* 00026890 fxo_mode_predefined_dial */

undefined1 fxo_mode_predefined_dial(int param_1)

{
  char cVar1;
  char *__s;
  undefined1 uVar2;
  char *pcVar3;
  size_t sVar4;
  char *pcVar5;
  char *pcVar6;
  int iVar7;
  void *__s2;
  char *pcVar8;
  char *__s_00;
  char acStack_a0 [128];
  
  pcVar3 = (char *)get_syscfg(DAT_00026a0c /* L%d_FW_NUM_TO_VOIP */,*(int *)(param_1 + 0x2ac) + 1);
  if ((pcVar3 != (char *)0x0) && (sVar4 = strlen(pcVar3), sVar4 != 0)) {
    pcVar3 = strdup(pcVar3);
    if (pcVar3 != (char *)0x0) {
      cVar1 = *pcVar3;
      __s = pcVar3;
      while (cVar1 != '\0') {
        pcVar5 = strchr(__s,0x3e);
        if (pcVar5 == (char *)0x0) {
          pcVar5 = strchr(__s,0x40);
          __s_00 = __s;
joined_r0x00026944:
          if (pcVar5 != (char *)0x0) {
            __s_00 = acStack_a0;
            sprintf(__s_00,DAT_00026a10 /* <sip:%s> */);
          }
          uVar2 = FUN_000267f4(param_1,__s_00);
          free(pcVar3);
          return uVar2;
        }
        __s_00 = pcVar5 + 1;
        *pcVar5 = '\0';
        pcVar6 = strchr(__s_00,0x7c);
        pcVar8 = pcVar6;
        if (pcVar6 != (char *)0x0) {
          pcVar8 = pcVar6 + 1;
          *pcVar6 = '\0';
        }
        if ((pcVar5[1] != '\0') && (__s2 = *(void **)(param_1 + 0x674), __s2 != (void *)0x0)) {
          sVar4 = strlen(__s);
          iVar7 = memcmp(__s,__s2,sVar4);
          if (iVar7 == 0) {
            pcVar5 = strchr(__s_00,0x40);
            goto joined_r0x00026944;
          }
        }
        if (pcVar8 == (char *)0x0) break;
        __s = pcVar8;
        cVar1 = *pcVar8;
      }
    }
    free(pcVar3);
  }
  return 0;
}


