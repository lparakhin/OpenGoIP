/* 000107d0 FUN_000107d0 */

undefined4 FUN_000107d0(undefined4 param_1,undefined4 *param_2)

{
  byte *pbVar1;
  size_t sVar2;
  undefined4 uVar3;
  char *pcVar4;
  int iVar5;
  char acStack_44 [24];
  byte local_2c [24];
  
  pcVar4 = (char *)*param_2;
  if ((pcVar4 == (char *)0x0) || (param_2[1] == 0)) {
    uVar3 = 0xffffffff;
  }
  else {
    sVar2 = strlen(pcVar4);
    FUN_00011e24(pcVar4,sVar2,DAT_00010864 /* "DBL" */,3,local_2c);
    iVar5 = 0;
    do {
      pcVar4 = acStack_44 + iVar5;
      pbVar1 = local_2c + iVar5;
      iVar5 = iVar5 + 2;
      sprintf(pcVar4,DAT_00010868 /* "%02x" */,(uint)*pbVar1);
    } while (iVar5 != 0x14);
    uVar3 = FUN_00009e5c(param_1,param_2[1],acStack_44);
  }
  return uVar3;
}


