/* 00018724 ipp_info_callback */

void ipp_info_callback(undefined4 *param_1,uint param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  char *pcVar6;
  int iVar7;
  char *__s1;
  undefined4 extraout_r12;
  undefined4 extraout_r12_00;
  undefined4 extraout_r12_01;
  socklen_t local_8a8;
  char local_8a4 [1024];
  char acStack_4a4 [1024];
  sockaddr asStack_a4 [8];
  
  pcVar6 = local_8a4;
  if ((param_2 & 1) != 0) {
    __s1 = acStack_4a4;
    memset(__s1,0,0x400);
    memset(local_8a4,0,0x400);
    local_8a8 = 0x80;
    iVar7 = 0;
    iVar4 = 0;
    do {
      iVar2 = recvfrom(param_3,__s1,0x400,0,asStack_a4,&local_8a8);
      if (0 < iVar2) {
        iVar4 = strncmp(__s1,DAT_000188cc /* MSG */,3);
        uVar5 = extraout_r12;
        if (iVar4 == 0) {
          uVar5 = *param_1;
          pcVar6 = __s1;
        }
        else {
          do {
            iVar2 = iVar2 + -1;
            iVar4 = iVar7 + 1;
            if (*__s1 == '\n') {
              uVar5 = *param_1;
              local_8a4[iVar7] = '\0';
              iVar4 = 0;
              process_ipp_info(uVar5,local_8a4);
              uVar5 = extraout_r12_00;
            }
            else {
              local_8a4[iVar7] = *__s1;
              if (0x3fb < iVar4) {
                uVar5 = DAT_000188d4 /* FAILED */;
              }
              if (iVar7 + -0x3fb < 0 == SBORROW4(iVar4,0x3fc)) {
                iVar4 = 0;
                __debug_log(2,DAT_000188c0 /* ipp_info_callback */,DAT_000188c4 /* callback.c */,DAT_000188d0,uVar5);
                uVar5 = extraout_r12_01;
              }
            }
            iVar7 = iVar4;
            __s1 = __s1 + 1;
          } while (0 < iVar2);
          if (iVar4 < 1) {
            return;
          }
          uVar5 = *param_1;
          local_8a4[iVar4] = '\0';
        }
        process_ipp_info(uVar5,pcVar6);
        return;
      }
      piVar3 = __errno_location();
    } while ((*piVar3 == 0xb) && (bVar1 = iVar4 < 5, iVar4 = iVar4 + 1, bVar1));
    __debug_log(1,DAT_000188c0 /* ipp_info_callback */,DAT_000188c4 /* callback.c */,DAT_000188c8,DAT_000188bc /* SYS ERROR: %m */);
  }
  return;
}


