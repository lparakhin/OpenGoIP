/* 00010ba4 main */

undefined4 main(int param_1,int param_2)

{
  uint16_t uVar1;
  char *pcVar2;
  int iVar3;
  FILE *pFVar4;
  undefined4 local_68;
  int local_64;
  int local_60;
  char *local_5c;
  char *local_58;
  char *local_54;
  short local_50 [8];
  short local_40 [8];
  short local_30;
  uint16_t local_2e;
  in_addr local_2c [3];
  int local_20;
  int local_1c;
  
  local_58 = (char *)0x0;
  local_60 = 1;
  local_64 = 0;
  local_20 = param_2;
  local_1c = param_1;
  memset(&local_30,0,0x10);
  memset(local_40,0,0x10);
  memset(local_50,0,0x10);
  pcVar2 = (char *)getsyscfg(DAT_000111a4 /* RADMIN_KEY */);
  if ((pcVar2 == (char *)0x0) || (*pcVar2 == '\0')) {
    local_54 = DAT_000111a8 /* dbl#admin */;
  }
  else {
    local_54 = strdup(pcVar2);
  }
  pcVar2 = (char *)getsyscfg(DAT_000111ac /* RADMIN_ID */);
  if ((pcVar2 == (char *)0x0) || (*pcVar2 == '\0')) {
    local_5c = (char *)getsyscfg(DAT_000111b0);
  }
  else {
    local_5c = (char *)build_id(pcVar2);
  }
  if (local_5c != (char *)0x0) {
    local_58 = strdup(local_5c);
  }
  pcVar2 = (char *)getsyscfg(DAT_000111b4 /* RADMIN_SERVER */);
  if ((pcVar2 != (char *)0x0) && (iVar3 = inet_aton(pcVar2,local_2c), iVar3 != 0)) {
    local_30 = 2;
  }
  pcVar2 = (char *)getsyscfg(DAT_000111b8 /* RADMIN_PORT */);
  if (pcVar2 != (char *)0x0) {
    iVar3 = atoi(pcVar2);
    local_2e = htons((uint16_t)iVar3);
  }
  pFVar4 = (FILE *)_reent_stderr();
  fprintf(pFVar4,DAT_000111bc /* radmcli: arg=%s\n */,*(undefined4 *)(local_20 + 4));
  do {
    if (local_1c <= local_60) {
      if ((local_30 == 0) ||
         (((local_40[0] == 0 && (local_50[0] == 0)) || (local_58 == (char *)0x0)))) {
        pFVar4 = (FILE *)_reent_stderr();
        fprintf(pFVar4,DAT_000111e0 /* usage: radmc -r <remote_ip>:<port> -al <RADMIN_local_ip>:<port> -ll <RLOGIN_local_ip>:<port> -k <encrypt_key> -i <id> -t <timeout>\n */);
        local_68 = 0xffffffff;
      }
      else {
        pFVar4 = (FILE *)_reent_stderr();
        pcVar2 = inet_ntoa(local_2c[0]);
        uVar1 = ntohs(local_2e);
        fprintf(pFVar4,DAT_000111e4 /* version:2.0\nremote addr: %s:%d\n */,pcVar2,(uint)uVar1);
        app_init(local_1c,local_20,0,DAT_000111e8 /* radmc */);
        iVar3 = radmcs_create(&local_30,local_40,local_50,local_54,local_58,local_64);
        if (iVar3 == 0) {
          pFVar4 = (FILE *)_reent_stderr();
          fprintf(pFVar4,DAT_000111ec /* cannot create radmc\n */);
          local_68 = 0xffffffff;
        }
        else {
          app_run();
          local_68 = 0;
        }
      }
      return local_68;
    }
    iVar3 = strcmp(*(char **)(local_60 * 4 + local_20),DAT_000111c0);
    if (iVar3 == 0) {
      local_60 = local_60 + 1;
      iVar3 = parse_addr(*(undefined4 *)(local_60 * 4 + local_20),&local_30);
      if (iVar3 < 0) {
        pFVar4 = (FILE *)_reent_stderr();
        fprintf(pFVar4,DAT_000111c4 /* invailid address: %s\n */,*(undefined4 *)(local_60 * 4 + local_20));
        return 0xffffffff;
      }
    }
    else {
      iVar3 = strcmp(*(char **)(local_60 * 4 + local_20),DAT_000111c8 /* -al */);
      if (iVar3 == 0) {
        local_60 = local_60 + 1;
        iVar3 = parse_addr(*(undefined4 *)(local_60 * 4 + local_20),local_40);
        if (iVar3 != 0) {
          pFVar4 = (FILE *)_reent_stderr();
          fprintf(pFVar4,DAT_000111c4 /* invailid address: %s\n */,*(undefined4 *)(local_60 * 4 + local_20));
          return 0xffffffff;
        }
      }
      else {
        iVar3 = strcmp(*(char **)(local_60 * 4 + local_20),DAT_000111cc /* -ll */);
        if (iVar3 == 0) {
          local_60 = local_60 + 1;
          iVar3 = parse_addr(*(undefined4 *)(local_60 * 4 + local_20),local_50);
          if (iVar3 != 0) {
            pFVar4 = (FILE *)_reent_stderr();
            fprintf(pFVar4,DAT_000111c4 /* invailid address: %s\n */,*(undefined4 *)(local_60 * 4 + local_20));
            return 0xffffffff;
          }
        }
        else {
          iVar3 = strcmp(*(char **)(local_60 * 4 + local_20),DAT_000111d0);
          if (iVar3 == 0) {
            local_60 = local_60 + 1;
            local_54 = *(char **)(local_60 * 4 + local_20);
          }
          else {
            iVar3 = strcmp(*(char **)(local_60 * 4 + local_20),DAT_000111d4);
            if (iVar3 == 0) {
              local_60 = local_60 + 1;
              local_58 = *(char **)(local_60 * 4 + local_20);
            }
            else {
              iVar3 = strcmp(*(char **)(local_60 * 4 + local_20),DAT_000111d8);
              if (iVar3 == 0) {
                local_60 = local_60 + 1;
                local_64 = atoi(*(char **)(local_60 * 4 + local_20));
              }
              else {
                pFVar4 = (FILE *)_reent_stderr();
                fprintf(pFVar4,DAT_000111dc /* cannot parse arg: %s\n */,*(undefined4 *)(local_60 * 4 + local_20));
              }
            }
          }
        }
      }
    }
    local_60 = local_60 + 1;
  } while( true );
}


