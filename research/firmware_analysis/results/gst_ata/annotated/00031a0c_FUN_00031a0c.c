/* 00031a0c FUN_00031a0c */

void FUN_00031a0c(int param_1)

{
  byte *__nptr;
  undefined4 uVar1;
  char *pcVar2;
  byte *pbVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  
  __nptr = (byte *)FUN_00031390(DAT_00031b1c /* "L%d_PTRUST_M" */,*(int *)(param_1 + 0x2ac) + 1);
  pbVar3 = __nptr;
  if ((__nptr != (byte *)0x0) && (pbVar3 = (byte *)(uint)*__nptr, pbVar3 != (byte *)0x0)) {
    pbVar3 = (byte *)atoi((char *)__nptr);
  }
  *(byte **)(param_1 + 0x5f8) = pbVar3;
  uVar1 = FUN_000318ec(param_1);
  iVar5 = 0;
  *(undefined4 *)(param_1 + 0x600) = uVar1;
  iVar4 = 0;
  puVar6 = (undefined4 *)(param_1 + 0x6e4);
  do {
    if ((void *)*puVar6 != (void *)0x0) {
      free((void *)*puVar6);
    }
    iVar5 = iVar5 + 1;
    *puVar6 = 0;
    puVar6 = puVar6 + 1;
  } while (iVar5 != 0x100);
  iVar5 = FUN_0003160c(param_1,DAT_00031b20 /* "PLIST" */);
  uVar1 = DAT_00031b28 /* "channel%d trust num %s" */;
  if ((iVar5 != 0) && (iVar5 = param_1, *DAT_00031b24 != 0)) {
    do {
      iVar4 = iVar4 + 1;
      pcVar2 = (char *)FUN_00031390(DAT_00031b2c /* "L%d_PSTN_TRUST_NUM_%d" */,*(int *)(param_1 + 0x2ac) + 1,iVar4);
      if ((pcVar2 != (char *)0x0) && (*pcVar2 != '\0')) {
        pcVar2 = strdup(pcVar2);
        *(char **)(iVar5 + 0x6e4) = pcVar2;
        FUN_000520dc(0,DAT_00031b30 /* "pstn_trust_list_init" */,DAT_00031b34 /* "fxo_utils.c" */,400,uVar1,*(undefined4 *)(param_1 + 0x2ac),pcVar2);
      }
      iVar5 = iVar5 + 4;
    } while (iVar4 != 0x100);
  }
  return;
}


