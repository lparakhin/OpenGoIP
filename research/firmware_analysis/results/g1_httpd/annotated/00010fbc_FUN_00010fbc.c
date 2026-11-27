/* 00010fbc FUN_00010fbc */

undefined4 FUN_00010fbc(undefined4 param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  size_t sVar2;
  char *pcVar3;
  int iVar4;
  undefined1 *puVar5;
  char acStack_44 [24];
  byte local_2c [20];
  
  puVar5 = &stack0xffffffe8;
  pcVar3 = (char *)*param_2;
  if ((pcVar3 == (char *)0x0) || (param_2[1] == 0)) {
    uVar1 = 0xffffffff;
  }
  else {
    sVar2 = strlen(pcVar3);
    iVar4 = 0;
    FUN_00012c18(pcVar3,sVar2,DAT_00011054 /* "DBL" */,3,local_2c);
    do {
      pcVar3 = acStack_44 + iVar4;
      iVar4 = iVar4 + 2;
      sprintf(pcVar3,DAT_00011058 /* "%02x" */,(uint)(byte)puVar5[-0x14]);
      puVar5 = puVar5 + 2;
    } while (iVar4 < 0x14);
    uVar1 = FUN_000098f8(param_1,param_2[1],acStack_44);
  }
  return uVar1;
}


