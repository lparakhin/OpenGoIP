/* 000361a8 lic_callback */

void lic_callback(int param_1,uint param_2,int param_3)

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
    memset(acStack_ddc,0,DAT_000364a4);
    sVar2 = recvfrom(param_3,acStack_ddc,DAT_000364a4,0,&sStack_30,&local_e88);
    if (sVar2 < 0) {
      piVar3 = __errno_location();
      pcVar4 = strerror(*piVar3);
      __debug_log(4,DAT_000364ac /* lic_callback */,DAT_000364b0 /* lic.c */,0x29,DAT_000364a8 /* recvfrom:%s */,pcVar4);
      return;
    }
    rc4_crypt(acStack_ddc,sVar2,*(undefined4 *)(param_1 + 0x10));
    __debug_log(4,DAT_000364ac /* lic_callback */,DAT_000364b0 /* lic.c */,0x2e,DAT_000364b4 /* recv:%s */,acStack_ddc);
    iVar5 = strncmp(acStack_ddc,DAT_000364b8 /* lic */,3);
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
      __debug_log(4,DAT_000364ac /* lic_callback */,DAT_000364b0 /* lic.c */,0x40,DAT_000364bc /* seq:%d, cfg:%s, value=%s */,iVar5,acStack_e20,acStack_e64);
      iVar5 = strcmp(acStack_e20,DAT_000364b8 /* lic */);
      if (iVar5 == 0) {
        lVar7 = strtol(acStack_e64,(char **)0x0,0);
        plVar1 = DAT_000364c0;
        if (*DAT_000364c0 != lVar7) {
          if (lVar7 == 1) {
            all_lines_enable();
          }
          else {
            all_lines_disable();
          }
        }
        *DAT_000364c4 = 1;
        *plVar1 = lVar7;
        stop_timer(*(undefined4 *)(param_1 + 0x24));
        *DAT_000364c8 = 0;
        *DAT_000364cc = 0;
      }
    }
    else {
      iVar5 = strncmp(acStack_ddc,DAT_000364d0 /* set_limit_time */,0xe);
      pcVar4 = DAT_000364d4 /* set_limit_time:%d */;
      if (iVar5 == 0) {
        sscanf(acStack_ddc,DAT_000364d4 /* set_limit_time:%d */,&local_e8c);
        __debug_log(4,DAT_000364ac /* lic_callback */,DAT_000364b0 /* lic.c */,0x52,pcVar4,local_e8c);
        *DAT_000364d8 = local_e8c;
        sprintf(acStack_e84,DAT_000364dc,local_e8c);
        setsyscfg(DAT_000364e0 /* M_LIMIT_TIME */,acStack_e84);
        save_m_limit();
                    /* WARNING: Subroutine does not return */
        exit(0);
      }
    }
  }
  if ((param_2 & 8) != 0) {
    getsockerr(param_3);
    __debug_log(1,DAT_000364ac /* lic_callback */,DAT_000364b0 /* lic.c */,0x5e,DAT_000364e4 /* SYS ERROR: %m */);
  }
  return;
}


