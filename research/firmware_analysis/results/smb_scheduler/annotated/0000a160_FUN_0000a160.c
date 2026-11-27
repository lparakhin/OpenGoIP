/* 0000a160 FUN_0000a160 */

undefined4 FUN_0000a160(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  iVar1 = FUN_0001f16c(*(undefined4 *)(param_1 + 4));
  while( true ) {
    if (iVar1 == 0) {
      iVar1 = FUN_0001f16c(*(undefined4 *)(param_1 + 0xc));
      while( true ) {
        if (iVar1 == 0) {
          return 0xffffffff;
        }
        iVar2 = FUN_0001f184(iVar1);
        if ((iVar2 != 0) && (*(int *)(iVar2 + 4) == param_2)) break;
        iVar1 = FUN_0001f17c(iVar1);
      }
      iVar1 = FUN_0000b350();
      if (iVar1 != 0) {
        FUN_0001f944(0,DAT_0000a414 /* "dev_reset_call_limit" */,DAT_0000a418 /* "dev.c" */,0xe2,DAT_0000a41c /* "dev%d reset time limit and count limit" */,*(undefined4 *)(iVar2 + 4));
        *(undefined4 *)(iVar1 + 0x1c) = *(undefined4 *)(iVar1 + 0x14);
        *(undefined4 *)(iVar1 + 0x20) = *(undefined4 *)(iVar1 + 0x18);
        iVar3 = *(int *)(iVar2 + 0x20);
        uVar5 = *(undefined4 *)(param_1 + 0x14);
        uVar6 = *(undefined4 *)(iVar2 + 4);
        if (iVar3 != -1) {
          iVar3 = FUN_00024538(iVar3,0x3c);
        }
        iVar4 = *(int *)(iVar1 + 0x1c);
        if (iVar4 != -1) {
          iVar4 = FUN_00024538(iVar4,0x3c);
        }
        FUN_00010890(uVar5,uVar6,iVar3,iVar4,*(undefined4 *)(iVar1 + 0x20),
                     (int)*(char *)(iVar2 + 0x18),(int)*(char *)(iVar2 + 0x19),
                     (int)*(char *)(iVar2 + 0x1a));
      }
      return 0;
    }
    iVar2 = FUN_0001f184(iVar1);
    if ((iVar2 != 0) && (*(int *)(iVar2 + 0x24) == param_2)) break;
    iVar1 = FUN_0001f17c(iVar1);
  }
  FUN_0000a488(param_1,param_2,1);
  if (*(int *)(iVar2 + 0x90) == 0) {
    return 0;
  }
  FUN_0001f944(0,DAT_0000a414 /* "dev_reset_call_limit" */,DAT_0000a418 /* "dev.c" */,0xcd,DAT_0000a410 /* "cli%d reset time limit and count limit" */,*(undefined4 *)(iVar2 + 0x24));
  iVar3 = *(int *)(iVar2 + 0x90);
  iVar1 = *(int *)(iVar2 + 0x5c);
  *(undefined4 *)(iVar3 + 0x20) = *(undefined4 *)(iVar3 + 0x18);
  *(undefined4 *)(iVar3 + 0x1c) = *(undefined4 *)(iVar3 + 0x14);
  if (iVar1 != 0) {
    FUN_00019f4c(iVar1,0x2d,*(undefined4 *)(iVar2 + 0x78),*(undefined4 *)(iVar2 + 0x7c),
                 *(undefined4 *)(iVar3 + 0x14),*(undefined4 *)(*(int *)(iVar2 + 0x90) + 0x20),
                 *(undefined1 *)(iVar2 + 0x80),*(undefined1 *)(iVar2 + 0x81),
                 *(undefined1 *)(iVar2 + 0x82),*(undefined1 *)(iVar2 + 0x83),1);
  }
  iVar1 = *(int *)(iVar2 + 0x78);
  uVar6 = *(undefined4 *)(param_1 + 0x14);
  uVar5 = *(undefined4 *)(iVar2 + 0x24);
  if (iVar1 != -1) {
    iVar1 = FUN_00024538(iVar1,0x3c);
  }
  iVar4 = *(int *)(iVar2 + 0x90);
  iVar3 = *(int *)(iVar4 + 0x1c);
  if (iVar3 != -1) {
    iVar3 = FUN_00024538(iVar3,0x3c);
  }
  FUN_00010890(uVar6,uVar5,iVar1,iVar3,*(undefined4 *)(iVar4 + 0x20),*(undefined1 *)(iVar2 + 0x80),
               *(undefined1 *)(iVar2 + 0x81),*(undefined1 *)(iVar2 + 0x82));
  FUN_0000a834(iVar2,1);
  if (*(int *)(iVar2 + 0x30) != 0) {
    FUN_0001483c(param_1);
    return 0;
  }
  FUN_00012a0c(param_1);
  return 0;
}


