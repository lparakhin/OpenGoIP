/* 0002a360 FUN_0002a360 */

void FUN_0002a360(int param_1,uint param_2,int param_3)

{
  long *plVar1;
  ssize_t sVar2;
  int *piVar3;
  char *pcVar4;
  int iVar5;
  char *pcVar6;
  long lVar7;
  undefined4 local_e8c;
  socklen_t local_e88;
  char acStack_e84 [32];
  char acStack_e64 [68];
  char acStack_e20 [68];
  char acStack_ddc [3500];
  sockaddr sStack_30;
  
  local_e88 = 0x10;
  if ((param_2 & 1) != 0) {
    memset(acStack_ddc,0,DAT_0002a654);
    sVar2 = recvfrom(param_3,acStack_ddc,DAT_0002a654,0,&sStack_30,&local_e88);
    if (sVar2 < 0) {
      piVar3 = __errno_location();
      pcVar4 = strerror(*piVar3);
      FUN_0003e1e4(0,DAT_0002a65c /* "lic_callback" */,DAT_0002a660 /* "lic.c" */,0x29,DAT_0002a658 /* "recvfrom:%s" */,pcVar4);
      return;
    }
    FUN_000325f0(acStack_ddc,sVar2,*(undefined4 *)(param_1 + 0x10));
    FUN_0003e1e4(0,DAT_0002a65c /* "lic_callback" */,DAT_0002a660 /* "lic.c" */,0x2e,DAT_0002a664 /* "recv:%s" */,acStack_ddc);
    iVar5 = strncmp(acStack_ddc,DAT_0002a668 /* "lic" */,3);
    if (iVar5 == 0) {
      pcVar4 = strchr(acStack_ddc,0x3a);
      iVar5 = 0;
      if (pcVar4 != (char *)0x0) {
        iVar5 = atoi(pcVar4 + 1);
        pcVar4 = strchr(pcVar4 + 1,0x3b);
        if (pcVar4 != (char *)0x0) {
          pcVar6 = strchr(pcVar4 + 1,0x3a);
          if (pcVar6 != (char *)0x0) {
            *pcVar6 = '\0';
            strncpy(acStack_e20,pcVar4 + 1,0x40);
            pcVar4 = strchr(pcVar6 + 1,0x3b);
            if (pcVar4 != (char *)0x0) {
              *pcVar4 = '\0';
            }
            strncpy(acStack_e64,pcVar6 + 1,0x40);
          }
        }
      }
      FUN_0003e1e4(0,DAT_0002a65c /* "lic_callback" */,DAT_0002a660 /* "lic.c" */,0x40,DAT_0002a66c /* "seq:%d, cfg:%s, value=%s" */,iVar5,acStack_e20,acStack_e64);
      iVar5 = strcmp(acStack_e20,DAT_0002a668 /* "lic" */);
      if (iVar5 == 0) {
        lVar7 = strtol(acStack_e64,(char **)0x0,0);
        plVar1 = DAT_0002a670;
        if (*DAT_0002a670 != lVar7) {
          if (lVar7 == 1) {
            FUN_0001aec4();
          }
          else {
            FUN_0001af5c();
          }
        }
        *DAT_0002a674 = 1;
        *plVar1 = lVar7;
        thunk_FUN_0004137c(*(undefined4 *)(param_1 + 0x24));
        *DAT_0002a678 = 0;
        *DAT_0002a67c = 0;
      }
    }
    else {
      iVar5 = strncmp(acStack_ddc,DAT_0002a680 /* "set_limit_time" */,0xe);
      pcVar4 = DAT_0002a684 /* "set_limit_time:%d" */;
      if (iVar5 == 0) {
        sscanf(acStack_ddc,DAT_0002a684 /* "set_limit_time:%d" */,&local_e8c);
        FUN_0003e1e4(0,DAT_0002a65c /* "lic_callback" */,DAT_0002a660 /* "lic.c" */,0x52,pcVar4,local_e8c);
        *DAT_0002a688 = local_e8c;
        sprintf(acStack_e84,DAT_0002a68c,local_e8c);
        FUN_00040f18(DAT_0002a690 /* "M_LIMIT_TIME" */,acStack_e84);
        FUN_0002bce8();
                    /* WARNING: Subroutine does not return */
        exit(0);
      }
    }
  }
  if ((param_2 & 8) != 0) {
    FUN_0003e674(param_3);
    FUN_0003e2f0(0,DAT_0002a65c /* "lic_callback" */,DAT_0002a660 /* "lic.c" */,0x5e);
  }
  return;
}


