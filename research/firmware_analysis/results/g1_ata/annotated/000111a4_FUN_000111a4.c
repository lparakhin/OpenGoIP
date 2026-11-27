/* 000111a4 FUN_000111a4 */

void FUN_000111a4(undefined4 *param_1,uint param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  char *__s1;
  bool bVar6;
  socklen_t local_8a8;
  char local_8a4 [1024];
  char acStack_4a4 [1024];
  sockaddr asStack_a4 [8];
  
  if ((param_2 & 1) == 0) {
LAB_00011320:
    if ((param_2 & 8) == 0) {
      return;
    }
    FUN_0003e674(param_3);
    uVar4 = DAT_00011360;
  }
  else {
    __s1 = acStack_4a4;
    memset(__s1,0,0x400);
    memset(local_8a4,0,0x400);
    local_8a8 = 0x80;
    iVar5 = 0;
    iVar3 = 0;
    do {
      iVar1 = recvfrom(param_3,__s1,0x400,0,asStack_a4,&local_8a8);
      if (0 < iVar1) {
        iVar3 = strncmp(__s1,DAT_00011358 /* "MSG" */,3);
        if (iVar3 == 0) {
          FUN_000104d4(*param_1,__s1);
          return;
        }
        do {
          iVar1 = iVar1 + -1;
          iVar3 = iVar5 + 1;
          if (*__s1 == '\n') {
            uVar4 = *param_1;
            local_8a4[iVar5] = '\0';
            iVar3 = 0;
            FUN_000104d4(uVar4,local_8a4);
          }
          else {
            bVar6 = SBORROW4(iVar3,0x3fc);
            local_8a4[iVar5] = *__s1;
            if (0x3fb < iVar3) {
              iVar3 = 0;
            }
            if (iVar5 + -0x3fb < 0 == bVar6) {
              FUN_0003e3a0(0,DAT_00011350 /* "ipp_info_callback" */,DAT_00011354 /* "callback.c" */,DAT_0001135c);
            }
          }
          iVar5 = iVar3;
          __s1 = __s1 + 1;
        } while (0 < iVar1);
        if (0 < iVar3) {
          uVar4 = *param_1;
          local_8a4[iVar3] = '\0';
          FUN_000104d4(uVar4,local_8a4);
        }
        goto LAB_00011320;
      }
      piVar2 = __errno_location();
    } while ((*piVar2 == 0xb) && (bVar6 = iVar3 < 5, iVar3 = iVar3 + 1, bVar6));
    uVar4 = 0x3f0;
  }
  FUN_0003e2f0(0,DAT_00011350 /* "ipp_info_callback" */,DAT_00011354 /* "callback.c" */,uVar4);
  return;
}


