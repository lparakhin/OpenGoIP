/* 0000a7d8 FUN_0000a7d8 */

void FUN_0000a7d8(int param_1,uint param_2,int param_3)

{
  byte bVar1;
  int *piVar2;
  size_t __n;
  int iVar3;
  int iVar4;
  size_t sVar5;
  int iVar6;
  char *__s1;
  char *__src;
  bool bVar7;
  int local_82c;
  undefined1 local_828 [4];
  int local_824;
  int local_820;
  undefined1 auStack_81c [1016];
  char acStack_424 [20];
  byte local_410 [1004];
  
  if ((param_2 & 1) != 0) {
    *(undefined4 *)(param_1 + 0x4b8) = 0;
    local_82c = 0;
    local_828[0] = 0;
    memset(acStack_424,0,0x400);
    __n = recv(param_3,acStack_424,0x400,0x40);
    piVar2 = DAT_0000aa68;
    if ((int)__n < 1) {
      FUN_000118fc(0,DAT_0000aa5c /* "cli_tcp_callback" */,DAT_0000aa60 /* "cli.c" */,DAT_0000aa64);
      FUN_00009b18(param_1);
      FUN_00015d0c(*(undefined4 *)(param_1 + 0x244),1);
      return;
    }
    if (*DAT_0000aa68 == 0) {
      local_82c = DAT_0000aa58;
      __src = acStack_424;
      if (0xb < (int)__n) {
LAB_0000a924:
        __s1 = __src + 0xc;
        iVar6 = 0;
        if ((int)(__n - 0xc) < 1) {
LAB_0000a9f0:
          FUN_0000ac74(param_1,__src,__n);
          return;
        }
        do {
          iVar3 = strncmp(__s1,(char *)&local_82c,4);
          iVar6 = iVar6 + 1;
          if (iVar3 == 0) {
            bVar1 = __s1[8];
            bVar7 = 9 < bVar1;
            if (bVar1 != 10) {
              bVar7 = bVar1 != 0;
            }
            if ((((!bVar7 || (bVar1 == 10 || bVar1 == 1)) || (bVar1 == 0x32 || bVar1 == 0xb)) ||
                (bVar1 == 0xc9 || bVar1 == 200)) ||
               ((bVar1 == 100 || bVar1 == 0x3c || (bVar1 == 0x5c)))) goto LAB_0000a998;
          }
          __s1 = __s1 + 1;
          if ((int)(__n - 0xc) <= iVar6) goto LAB_0000a9f0;
        } while( true );
      }
    }
    else {
      iVar6 = 0;
      do {
        memcpy(&local_824,acStack_424 + iVar6,__n);
        FUN_00014ac0(&local_824,__n,*piVar2);
        iVar3 = local_820;
        if (local_824 != DAT_0000aa58) {
          return;
        }
        iVar6 = iVar6 + local_820;
        sVar5 = __n - local_820;
        if ((int)__n < local_820) {
          return;
        }
        memmove(&local_820,auStack_81c,local_820 - 8);
        local_828[iVar3] = 0;
        FUN_0000ac74(param_1,&local_824,iVar3 + -4);
        __n = sVar5;
      } while (0 < (int)sVar5);
    }
  }
LAB_0000aa0c:
  if ((param_2 & 8) != 0) {
    FUN_00012948(param_3);
    iVar6 = FUN_000118fc(0,DAT_0000aa5c /* "cli_tcp_callback" */,DAT_0000aa60 /* "cli.c" */,DAT_0000aa6c);
    iVar3 = *(int *)(param_1 + 0x4b8);
    iVar4 = iVar3 + 1;
    *(int *)(param_1 + 0x4b8) = iVar4;
    if (0x1e < iVar4) {
      iVar6 = param_1;
    }
    if (iVar4 != 0x1e && iVar3 + -0x1d < 0 == SBORROW4(iVar4,0x1e)) {
      FUN_0000b7c0(iVar6);
    }
  }
  return;
LAB_0000a998:
  sVar5 = (int)__s1 - (int)__src;
  memset(&local_824,0,0x400);
  memcpy(&local_824,__src,sVar5);
  FUN_0000ac74(param_1,&local_824,sVar5);
  __n = __n - sVar5;
  __src = __s1;
  if ((int)__n < 0xc) goto LAB_0000aa0c;
  goto LAB_0000a924;
}


