/* 00025668 FUN_00025668 */

void FUN_00025668(int param_1)

{
  undefined4 uVar1;
  char *pcVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = 0;
  do {
    iVar5 = iVar4 + 1;
    pcVar2 = (char *)FUN_0002540c(DAT_000256f0 /* "L%d_PSTN_TRUST_NUM_%d" */,*(int *)(param_1 + 0x2a4) + 1,iVar5);
    if ((pcVar2 != (char *)0x0) && (iVar4 = param_1 + iVar4 * 4, *pcVar2 != '\0')) {
      pcVar2 = strdup(pcVar2);
      uVar1 = DAT_000256f4 /* "channel%d trust num %s" */;
      uVar3 = *(undefined4 *)(param_1 + 0x2a4);
      *(char **)(iVar4 + 0x694) = pcVar2;
      FUN_0003e1e4(0,DAT_000256f8 /* "pstn_trust_list_init" */,DAT_000256fc /* "fxo_utils.c" */,DAT_00025700,uVar1,uVar3,
                   *(undefined4 *)(iVar4 + 0x694));
    }
    iVar4 = iVar5;
  } while (iVar5 < 0xf);
  return;
}


