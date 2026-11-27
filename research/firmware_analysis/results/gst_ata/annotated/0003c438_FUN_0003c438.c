/* 0003c438 FUN_0003c438 */

void FUN_0003c438(int param_1,uint param_2,int param_3)

{
  undefined4 *puVar1;
  ssize_t sVar2;
  int *piVar3;
  char *pcVar4;
  int iVar5;
  char *pcVar6;
  long lVar7;
  undefined4 uVar8;
  char *pcVar9;
  char acStack_e6c [3500];
  char acStack_c0 [68];
  char acStack_7c [68];
  sockaddr sStack_38;
  undefined4 local_28;
  socklen_t local_24;
  
  local_24 = 0x10;
  if ((param_2 & 1) != 0) {
    memset(acStack_e6c,0,DAT_0003c704);
    sVar2 = recvfrom(param_3,acStack_e6c,DAT_0003c704,0,&sStack_38,&local_24);
    if (sVar2 < 0) {
      piVar3 = __errno_location();
      pcVar4 = strerror(*piVar3);
      FUN_000520dc(0,DAT_0003c70c /* "lic_callback" */,DAT_0003c710 /* "lic.c" */,0x29,DAT_0003c708 /* "recvfrom:%s" */,pcVar4);
      return;
    }
    FUN_00044694(acStack_e6c,sVar2,*(undefined4 *)(param_1 + 0x10));
    FUN_000520dc(0,DAT_0003c70c /* "lic_callback" */,DAT_0003c710 /* "lic.c" */,0x2e,DAT_0003c714 /* "recv:%s" */,acStack_e6c);
    iVar5 = strncmp(acStack_e6c,DAT_0003c718 /* "lic" */,3);
    if (iVar5 == 0) {
      pcVar4 = strchr(acStack_e6c,0x3a);
      if (pcVar4 != (char *)0x0) {
        pcVar9 = pcVar4 + 1;
        pcVar4 = (char *)atoi(pcVar9);
        pcVar9 = strchr(pcVar9,0x3b);
        if (pcVar9 != (char *)0x0) {
          pcVar6 = strchr(pcVar9 + 1,0x3a);
          if (pcVar6 != (char *)0x0) {
            *pcVar6 = '\0';
            strncpy(acStack_7c,pcVar9 + 1,0x40);
            pcVar9 = strchr(pcVar6 + 1,0x3b);
            if (pcVar9 != (char *)0x0) {
              *pcVar9 = '\0';
            }
            strncpy(acStack_c0,pcVar6 + 1,0x40);
          }
        }
      }
      FUN_000520dc(0,DAT_0003c70c /* "lic_callback" */,DAT_0003c710 /* "lic.c" */,0x40,DAT_0003c71c /* "seq:%d, cfg:%s, value=%s" */,pcVar4,acStack_7c,acStack_c0);
      iVar5 = strcmp(acStack_7c,DAT_0003c718 /* "lic" */);
      if (iVar5 == 0) {
        lVar7 = strtol(acStack_c0,(char **)0x0,0);
        if (*DAT_0003c720 != lVar7) {
          if (lVar7 == 1) {
            FUN_00022ff4();
          }
          else {
            FUN_00023094();
          }
        }
        *DAT_0003c720 = lVar7;
        uVar8 = *(undefined4 *)(param_1 + 0x24);
        *DAT_0003c724 = 1;
        thunk_FUN_00054f38(uVar8);
        puVar1 = DAT_0003c728;
        *DAT_0003c728 = 0;
        puVar1[1] = 0;
      }
    }
    else {
      iVar5 = strncmp(acStack_e6c,DAT_0003c72c /* "set_limit_time" */,0xe);
      pcVar4 = DAT_0003c730 /* "set_limit_time:%d" */;
      if (iVar5 == 0) {
        sscanf(acStack_e6c,DAT_0003c730 /* "set_limit_time:%d" */,&local_28);
        FUN_000520dc(0,DAT_0003c70c /* "lic_callback" */,DAT_0003c710 /* "lic.c" */,0x52,pcVar4,local_28);
        *DAT_0003c734 = local_28;
        sprintf(acStack_7c,DAT_0003c738);
        FUN_00054b2c(DAT_0003c73c /* "M_LIMIT_TIME" */,acStack_7c);
        FUN_0003dd94();
                    /* WARNING: Subroutine does not return */
        exit(0);
      }
    }
  }
  if ((param_2 & 8) != 0) {
    FUN_00052534(param_3);
    FUN_000521e4(0,DAT_0003c70c /* "lic_callback" */,DAT_0003c710 /* "lic.c" */,0x5e);
  }
  return;
}


