/* 000258b4 FUN_000258b4 */

void FUN_000258b4(int param_1)

{
  undefined4 uVar1;
  char *pcVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = 0;
  do {
    iVar5 = iVar4 + 1;
    pcVar2 = (char *)FUN_0002540c(DAT_0002593c /* "L%d_VOIP_TRUST_NUM_%d" */,*(int *)(param_1 + 0x2a4) + 1,iVar5);
    if ((pcVar2 != (char *)0x0) && (iVar4 = param_1 + iVar4 * 4, *pcVar2 != '\0')) {
      pcVar2 = strdup(pcVar2);
      uVar1 = DAT_00025940 /* "channel%d trust num %s" */;
      uVar3 = *(undefined4 *)(param_1 + 0x2a4);
      *(char **)(iVar4 + 0x6d0) = pcVar2;
      FUN_0003e1e4(0,DAT_00025944 /* "voip_trust_list_init" */,DAT_00025948 /* "fxo_utils.c" */,DAT_0002594c,uVar1,uVar3,
                   *(undefined4 *)(iVar4 + 0x6d0));
    }
    iVar4 = iVar5;
  } while (iVar5 < 0xf);
  return;
}


