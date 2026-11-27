/* 0000a150 FUN_0000a150 */

void FUN_0000a150(undefined4 *param_1,uint param_2,int param_3)

{
  ssize_t sVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  bool bVar8;
  socklen_t local_8a4;
  char local_8a0 [1024];
  char acStack_4a0 [1024];
  sockaddr asStack_a0 [8];
  
  if ((param_2 & 1) == 0) {
LAB_0000a288:
    if ((param_2 & 8) == 0) {
      return;
    }
    FUN_00012838(param_3);
    uVar3 = DAT_0000a2c4;
  }
  else {
    local_8a4 = 0x80;
    iVar5 = 0;
    do {
      sVar1 = recvfrom(param_3,acStack_4a0,0x400,0,asStack_a0,&local_8a4);
      if (-1 < sVar1) {
        iVar4 = sVar1 + -1;
        iVar5 = 0;
        pcVar7 = acStack_4a0;
        if (iVar4 != -1) {
          do {
            iVar6 = iVar5 + 1;
            if (*pcVar7 == '\n') {
              uVar3 = *param_1;
              local_8a0[iVar5] = '\0';
              iVar6 = 0;
              FUN_00009d94(uVar3,local_8a0);
            }
            else {
              bVar8 = SBORROW4(iVar6,0x3fc);
              local_8a0[iVar5] = *pcVar7;
              if (0x3fb < iVar6) {
                iVar6 = 0;
              }
              if (iVar5 + -0x3fb < 0 == bVar8) {
                FUN_0001189c(0,DAT_0000a2b8 /* "ata_info_callback" */,DAT_0000a2bc /* "callback.c" */,DAT_0000a2c0);
              }
            }
            iVar4 = iVar4 + -1;
            iVar5 = iVar6;
            pcVar7 = pcVar7 + 1;
          } while (iVar4 != -1);
          if (0 < iVar6) {
            uVar3 = *param_1;
            local_8a0[iVar6] = '\0';
            FUN_00009d94(uVar3,local_8a0);
          }
        }
        goto LAB_0000a288;
      }
      piVar2 = __errno_location();
    } while ((*piVar2 == 0xb) && (bVar8 = iVar5 < 5, iVar5 = iVar5 + 1, bVar8));
    uVar3 = 0x14c;
  }
  FUN_000117ec(0,DAT_0000a2b8 /* "ata_info_callback" */,DAT_0000a2bc /* "callback.c" */,uVar3);
  return;
}


