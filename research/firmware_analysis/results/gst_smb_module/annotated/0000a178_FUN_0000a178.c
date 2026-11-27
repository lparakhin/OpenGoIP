/* 0000a178 FUN_0000a178 */

void FUN_0000a178(undefined4 *param_1,uint param_2,int param_3)

{
  int iVar1;
  ssize_t sVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  char *pcVar6;
  int iVar7;
  char local_8ac [1024];
  char acStack_4ac [1024];
  sockaddr asStack_ac [8];
  socklen_t local_2c [2];
  
  if ((param_2 & 1) != 0) {
    local_2c[0] = 0x80;
    iVar7 = 0;
    while (sVar2 = recvfrom(param_3,acStack_4ac,0x400,0,asStack_ac,local_2c), iVar1 = DAT_0000a2c8,
          sVar2 < 0) {
      piVar3 = __errno_location();
      if ((*piVar3 != 0xb) || (iVar7 == 5)) {
        uVar5 = 0x148;
        goto LAB_0000a2b8;
      }
      iVar7 = iVar7 + 1;
    }
    iVar7 = 0;
    pcVar6 = acStack_4ac;
    for (; sVar2 != 0; sVar2 = sVar2 + -1) {
      if (*pcVar6 == '\n') {
        local_8ac[iVar7] = '\0';
        FUN_00009dd8(*param_1,local_8ac);
LAB_0000a268:
        iVar4 = 0;
      }
      else {
        iVar4 = iVar7 + 1;
        local_8ac[iVar7] = *pcVar6;
        if (iVar1 < iVar4) {
          FUN_00010778(0,DAT_0000a2cc /* "ata_info_callback" */,DAT_0000a2d0 /* "callback.c" */,DAT_0000a2d4);
          goto LAB_0000a268;
        }
      }
      iVar7 = iVar4;
      pcVar6 = pcVar6 + 1;
    }
    if (iVar7 != 0) {
      local_8ac[iVar7] = '\0';
      FUN_00009dd8(*param_1,local_8ac);
    }
  }
  if ((param_2 & 8) != 0) {
    FUN_00011634(param_3);
    uVar5 = DAT_0000a2d8;
LAB_0000a2b8:
    FUN_000106c0(0,DAT_0000a2cc /* "ata_info_callback" */,DAT_0000a2d0 /* "callback.c" */,uVar5);
  }
  return;
}


