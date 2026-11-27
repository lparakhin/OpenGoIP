/* 00009fd0 FUN_00009fd0 */

undefined4 FUN_00009fd0(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  uint *puVar8;
  FILE *__stream;
  int iVar9;
  int iVar10;
  char *pcVar11;
  char *pcVar12;
  uint local_54 [4];
  uint local_44 [4];
  undefined4 local_34;
  in_addr local_30 [3];
  
  pcVar12 = (char *)0x0;
  iVar10 = 0;
  iVar9 = 1;
  FUN_000108d0(DAT_0000a2f8 /* "RADM_WLIST" */,DAT_0000a2f4);
  memset(&local_34,0,0x10);
  memset(local_44,0,0x10);
  memset(local_54,0,0x10);
  pcVar4 = (char *)FUN_00010838(DAT_0000a2fc /* "RADMIN_KEY" */);
  pcVar11 = DAT_0000a300 /* "dbl#admin" */;
  if ((pcVar4 != (char *)0x0) && (*pcVar4 != '\0')) {
    pcVar11 = strdup(pcVar4);
  }
  pcVar4 = (char *)FUN_00010838(DAT_0000a304 /* "RADMIN_ID" */);
  if ((pcVar4 == (char *)0x0) || (*pcVar4 == '\0')) {
    pcVar4 = (char *)FUN_00010838(DAT_0000a308);
  }
  else {
    pcVar4 = (char *)FUN_00009ed8();
  }
  if (pcVar4 != (char *)0x0) {
    pcVar12 = strdup(pcVar4);
  }
  pcVar4 = (char *)FUN_00010838(DAT_0000a30c /* "RADMIN_SERVER" */);
  if ((pcVar4 != (char *)0x0) && (iVar5 = inet_aton(pcVar4,local_30), iVar5 != 0)) {
    local_34 = CONCAT22(local_34._2_2_,2);
  }
  pcVar4 = (char *)FUN_00010838(DAT_0000a310 /* "RADMIN_PORT" */);
  if (pcVar4 != (char *)0x0) {
    iVar5 = atoi(pcVar4);
    local_34._0_3_ = CONCAT12((char)((uint)iVar5 >> 8),(undefined2)local_34);
    local_34 = CONCAT13((char)iVar5,(undefined3)local_34);
  }
  puVar3 = DAT_0000a314;
  fprintf((FILE *)*DAT_0000a314,DAT_0000a318 /* "radmcli: arg=%s\n" */,*(undefined4 *)(param_2 + 4));
  if (1 < param_1) {
    do {
      pcVar4 = *(char **)(param_2 + iVar9 * 4);
      iVar5 = strcmp(pcVar4,DAT_0000a31c);
      if (iVar5 == 0) {
        iVar6 = FUN_00009cf4(*(undefined4 *)(param_2 + (iVar9 + 1) * 4),&local_34,1);
        iVar5 = iVar9 + 1;
        if (iVar6 < 0) goto LAB_0000a194;
      }
      else {
        iVar5 = strcmp(pcVar4,DAT_0000a320 /* "-al" */);
        if (iVar5 == 0) {
          puVar8 = local_44;
          uVar7 = *(undefined4 *)(param_2 + (iVar9 + 1) * 4);
        }
        else {
          iVar5 = strcmp(pcVar4,DAT_0000a324 /* "-ll" */);
          if (iVar5 != 0) {
            iVar5 = strcmp(pcVar4,DAT_0000a32c);
            if (iVar5 == 0) {
              pcVar11 = *(char **)(param_2 + (iVar9 + 1) * 4);
              iVar5 = iVar9 + 1;
            }
            else {
              iVar5 = strcmp(pcVar4,DAT_0000a330);
              if (iVar5 == 0) {
                pcVar12 = *(char **)(param_2 + (iVar9 + 1) * 4);
                iVar5 = iVar9 + 1;
              }
              else {
                iVar5 = strcmp(pcVar4,DAT_0000a334);
                if (iVar5 == 0) {
                  iVar10 = atoi(*(char **)(param_2 + (iVar9 + 1) * 4));
                  iVar5 = iVar9 + 1;
                }
                else {
                  fprintf((FILE *)*puVar3,DAT_0000a338 /* "cannot parse arg: %s\n" */,pcVar4);
                  iVar5 = iVar9;
                }
              }
            }
            goto LAB_0000a21c;
          }
          uVar7 = *(undefined4 *)(param_2 + (iVar9 + 1) * 4);
          puVar8 = local_54;
        }
        iVar6 = FUN_00009cf4(uVar7,puVar8,0);
        iVar5 = iVar9 + 1;
        if (iVar6 != 0) {
LAB_0000a194:
          fprintf((FILE *)*DAT_0000a314,DAT_0000a328 /* "invailid address: %s\n" */,*(undefined4 *)(param_2 + (iVar9 + 1) * 4));
          return 0xffffffff;
        }
      }
LAB_0000a21c:
      iVar9 = iVar5 + 1;
    } while (iVar9 < param_1);
  }
  if (((local_34 & 0xffff) == 0) ||
     ((((local_44[0] & 0xffff) == 0 && ((local_54[0] & 0xffff) == 0)) || (pcVar12 == (char *)0x0))))
  {
    __stream = (FILE *)*DAT_0000a314;
    pcVar11 = DAT_0000a33c /* "usage: radmc -r <remote_ip>:<port> -al <RADMIN_local_ip>:<port> -ll <RLOGIN_local_ip>:<port> -k <encrypt_key> -i <id> -t <timeout>\n" */;
  }
  else {
    uVar1 = local_34 & 0xffff0000;
    uVar2 = local_34 >> 0x18;
    pcVar4 = inet_ntoa(local_30[0]);
    puVar3 = DAT_0000a314;
    fprintf((FILE *)*DAT_0000a314,DAT_0000a340 /* "version:2.0\nremote addr: %s:%d\n" */,pcVar4,uVar1 >> 8 & 0xff00 | uVar2);
    FUN_0000b3e0(param_1,param_2,0,DAT_0000a344 /* "radmc" */);
    iVar10 = FUN_0000aadc(&local_34,local_44,local_54,pcVar11,pcVar12,iVar10);
    if (iVar10 != 0) {
      FUN_0000b6c0();
      return 0;
    }
    __stream = (FILE *)*puVar3;
    pcVar11 = DAT_0000a348 /* "cannot create radmc\n" */;
  }
  fputs(pcVar11,__stream);
  return 0xffffffff;
}


