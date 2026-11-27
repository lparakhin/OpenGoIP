/* 0000b310 FUN_0000b310 */

undefined4 FUN_0000b310(int param_1,byte *param_2)

{
  byte bVar1;
  int iVar2;
  size_t sVar3;
  char *pcVar4;
  uint uVar5;
  char acStack_98 [128];
  
  FUN_0003e1e4(0,DAT_0000b44c,DAT_0000b450,0x96,DAT_0000b448,*(undefined4 *)(param_1 + 0x9c),param_2
              );
  bVar1 = *param_2;
  while (bVar1 != 0) {
    memset(acStack_98,0,0x80);
    uVar5 = (uint)*param_2;
    pcVar4 = (char *)(param_1 + 0xaf);
    if (uVar5 == 0x2e) {
      iVar2 = strcmp(pcVar4,DAT_0000b454);
      pcVar4 = DAT_0000b460;
      if (iVar2 != 0) {
        pcVar4 = DAT_0000b464;
      }
      sprintf(acStack_98,pcVar4,*(undefined4 *)(param_1 + 0x9c));
    }
    else {
      iVar2 = strcmp(pcVar4,DAT_0000b454);
      if (iVar2 == 0) {
        sprintf(acStack_98,DAT_0000b458,*(undefined4 *)(param_1 + 0x9c),uVar5,pcVar4);
      }
      else {
        sprintf(acStack_98,DAT_0000b45c,*(undefined4 *)(param_1 + 0x9c),uVar5);
      }
    }
    FUN_0003e1e4(0,DAT_0000b44c,DAT_0000b450,0xb1,DAT_0000b468,acStack_98);
    sVar3 = strlen(acStack_98);
    FUN_0000afac(param_1,acStack_98,sVar3);
    param_2 = param_2 + 1;
    bVar1 = *param_2;
  }
  return 0;
}


