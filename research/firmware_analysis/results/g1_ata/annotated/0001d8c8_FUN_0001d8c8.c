/* 0001d8c8 FUN_0001d8c8 */

undefined1 FUN_0001d8c8(int param_1)

{
  char cVar1;
  char *__s;
  undefined1 uVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;
  size_t __n;
  int iVar6;
  void *__s2;
  char *pcVar7;
  char *__s_00;
  char acStack_120 [256];
  
  pcVar3 = (char *)FUN_0002540c(DAT_0001da3c /* "L%d_FW_NUM_TO_VOIP" */,*(int *)(param_1 + 0x2a4) + 1);
  if ((pcVar3 != (char *)0x0) && (*pcVar3 != '\0')) {
    pcVar3 = strdup(pcVar3);
    if (pcVar3 != (char *)0x0) {
      cVar1 = *pcVar3;
      __s = pcVar3;
      while (cVar1 != '\0') {
        pcVar4 = strchr(__s,0x3e);
        if (pcVar4 == (char *)0x0) {
          pcVar4 = strchr(__s,0x40);
          __s_00 = __s;
joined_r0x0001d974:
          if (pcVar4 != (char *)0x0) {
            __s_00 = acStack_120;
            sprintf(__s_00,DAT_0001da40 /* "<sip:%s>" */);
          }
          uVar2 = FUN_0001d83c(param_1,__s_00);
          free(pcVar3);
          return uVar2;
        }
        __s_00 = pcVar4 + 1;
        *pcVar4 = '\0';
        pcVar5 = strchr(__s_00,0x7c);
        pcVar7 = pcVar5;
        if (pcVar5 != (char *)0x0) {
          pcVar7 = pcVar5 + 1;
          *pcVar5 = '\0';
        }
        if ((pcVar4[1] != '\0') && (__s2 = *(void **)(param_1 + 0x68c), __s2 != (void *)0x0)) {
          __n = strlen(__s);
          iVar6 = memcmp(__s,__s2,__n);
          if (iVar6 == 0) {
            pcVar4 = strchr(__s_00,0x40);
            goto joined_r0x0001d974;
          }
        }
        if (pcVar7 == (char *)0x0) break;
        __s = pcVar7;
        cVar1 = *pcVar7;
      }
    }
    free(pcVar3);
  }
  return 0;
}


