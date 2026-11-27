/* 00010524 ata_info_callback */

void ata_info_callback(undefined4 *param_1,uint param_2,int param_3)

{
  ssize_t sVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  bool bVar8;
  socklen_t local_89c;
  char local_898 [1024];
  char acStack_498 [1024];
  sockaddr asStack_98 [8];
  
  if ((param_2 & 1) != 0) {
    local_89c = 0x80;
    iVar5 = 0;
    do {
      sVar1 = recvfrom(param_3,acStack_498,0x400,0,asStack_98,&local_89c);
      if (-1 < sVar1) {
        iVar3 = sVar1 + -1;
        iVar5 = 0;
        pcVar7 = acStack_498;
        if (iVar3 == -1) {
          return;
        }
        do {
          iVar3 = iVar3 + -1;
          iVar6 = iVar5 + 1;
          if (*pcVar7 == '\n') {
            uVar4 = *param_1;
            local_898[iVar5] = '\0';
            iVar6 = 0;
            process_ata_info(uVar4,local_898);
          }
          else {
            bVar8 = SBORROW4(iVar6,0x3fc);
            local_898[iVar5] = *pcVar7;
            if (0x3fb < iVar6) {
              iVar6 = 0;
            }
            if (iVar5 + -0x3fb < 0 == bVar8) {
              logfail(0,DAT_00010668 /* ata_info_callback */,DAT_0001066c /* callback.c */,0xba);
            }
          }
          iVar5 = iVar6;
          pcVar7 = pcVar7 + 1;
        } while (iVar3 != -1);
        if (iVar6 < 1) {
          return;
        }
        uVar4 = *param_1;
        local_898[iVar6] = '\0';
        process_ata_info(uVar4,local_898);
        return;
      }
      piVar2 = __errno_location();
    } while ((*piVar2 == 0xb) && (bVar8 = iVar5 < 5, iVar5 = iVar5 + 1, bVar8));
    logsyserr(0,DAT_00010668 /* ata_info_callback */,DAT_0001066c /* callback.c */,0xab);
  }
  return;
}


