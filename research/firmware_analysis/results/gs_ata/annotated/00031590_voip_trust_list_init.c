/* 00031590 voip_trust_list_init */

void voip_trust_list_init(int param_1)

{
  undefined4 uVar1;
  char *pcVar2;
  size_t sVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  
  iVar6 = 0xe;
  iVar5 = param_1;
  do {
    if (*(void **)(iVar5 + 0x6b8) != (void *)0x0) {
      free(*(void **)(iVar5 + 0x6b8));
    }
    iVar6 = iVar6 + -1;
    *(undefined4 *)(iVar5 + 0x6b8) = 0;
    iVar5 = iVar5 + 4;
  } while (-1 < iVar6);
  iVar5 = 0;
  do {
    iVar6 = iVar5 + 1;
    pcVar2 = (char *)get_syscfg(DAT_0003164c /* L%d_VOIP_TRUST_NUM_%d */,*(int *)(param_1 + 0x2ac) + 1,iVar6);
    if (pcVar2 != (char *)0x0) {
      sVar3 = strlen(pcVar2);
      iVar5 = param_1 + iVar5 * 4;
      if (sVar3 != 0) {
        pcVar2 = strdup(pcVar2);
        uVar1 = DAT_00031650 /* channel%d trust num %s */;
        uVar4 = *(undefined4 *)(param_1 + 0x2ac);
        *(char **)(iVar5 + 0x6b8) = pcVar2;
        __debug_log(4,DAT_00031654 /* voip_trust_list_init */,DAT_00031658 /* fxo_utils.c */,DAT_0003165c,uVar1,uVar4,
                    *(undefined4 *)(iVar5 + 0x6b8));
      }
    }
    iVar5 = iVar6;
  } while (iVar6 < 0xf);
  return;
}


