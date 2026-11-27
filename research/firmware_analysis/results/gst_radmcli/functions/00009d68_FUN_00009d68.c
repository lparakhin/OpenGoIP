/* 00009d68 FUN_00009d68 */

undefined4 FUN_00009d68(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  short *psVar10;
  FILE *pFVar11;
  int iVar12;
  short local_58 [8];
  short local_48 [8];
  short local_38;
  ushort local_36;
  in_addr local_34 [4];
  
  FUN_0000fd30(DAT_0000a074,DAT_0000a078);
  memset(&local_38,0,0x10);
  memset(local_48,0,0x10);
  memset(local_58,0,0x10);
  pcVar3 = (char *)FUN_0000fca4(DAT_0000a07c);
  pcVar4 = DAT_0000a080;
  if ((pcVar3 != (char *)0x0) && (*pcVar3 != '\0')) {
    pcVar4 = strdup(pcVar3);
  }
  pcVar3 = (char *)FUN_0000fca4(DAT_0000a084);
  if ((pcVar3 == (char *)0x0) || (*pcVar3 == '\0')) {
    pcVar3 = (char *)FUN_0000fca4(DAT_0000a088);
  }
  else {
    pcVar3 = (char *)FUN_00009c8c();
  }
  if (pcVar3 != (char *)0x0) {
    pcVar3 = strdup(pcVar3);
  }
  pcVar5 = (char *)FUN_0000fca4(DAT_0000a08c);
  if ((pcVar5 != (char *)0x0) && (iVar6 = inet_aton(pcVar5,local_34), iVar6 != 0)) {
    local_38 = 2;
  }
  pcVar5 = (char *)FUN_0000fca4(DAT_0000a090);
  if (pcVar5 != (char *)0x0) {
    iVar6 = atoi(pcVar5);
    local_36 = (ushort)(iVar6 << 8) | (ushort)(byte)((uint)iVar6 >> 8);
  }
  puVar1 = DAT_0000a094;
  fprintf((FILE *)*DAT_0000a094,DAT_0000a098,*(undefined4 *)(param_2 + 4));
  iVar6 = 0;
  iVar12 = 1;
  do {
    puVar2 = DAT_0000a094;
    if (param_1 <= iVar12) {
      if ((local_38 == 0) || (((local_48[0] == 0 && (local_58[0] == 0)) || (pcVar3 == (char *)0x0)))
         ) {
        pFVar11 = (FILE *)*DAT_0000a094;
        pcVar4 = DAT_0000a0bc;
      }
      else {
        pFVar11 = (FILE *)*DAT_0000a094;
        pcVar5 = inet_ntoa(local_34[0]);
        fprintf(pFVar11,DAT_0000a0c0,pcVar5,(local_36 & 0xff) << 8 | (uint)(local_36 >> 8));
        FUN_0000b8b8(param_1,param_2,0,DAT_0000a0c4);
        iVar6 = FUN_0000a84c(&local_38,local_48,local_58,pcVar4,pcVar3,iVar6);
        if (iVar6 != 0) {
          FUN_0000b6d0();
          return 0;
        }
        pFVar11 = (FILE *)*puVar2;
        pcVar4 = DAT_0000a0c8;
      }
      fputs(pcVar4,pFVar11);
      return 0xffffffff;
    }
    pcVar5 = *(char **)(param_2 + iVar12 * 4);
    iVar7 = strcmp(pcVar5,DAT_0000a09c);
    if (iVar7 == 0) {
      iVar8 = FUN_00009ac8(*(undefined4 *)(param_2 + (iVar12 + 1) * 4),&local_38,1);
      iVar7 = iVar12 + 1;
      if (iVar8 < 0) goto LAB_00009f18;
    }
    else {
      iVar7 = strcmp(pcVar5,DAT_0000a0a0);
      if (iVar7 == 0) {
        uVar9 = *(undefined4 *)(param_2 + (iVar12 + 1) * 4);
        psVar10 = local_48;
      }
      else {
        iVar7 = strcmp(pcVar5,DAT_0000a0a4);
        if (iVar7 != 0) {
          iVar7 = strcmp(pcVar5,DAT_0000a0ac);
          if (iVar7 == 0) {
            pcVar4 = *(char **)(param_2 + (iVar12 + 1) * 4);
            iVar7 = iVar12 + 1;
          }
          else {
            iVar7 = strcmp(pcVar5,DAT_0000a0b0);
            if (iVar7 == 0) {
              pcVar3 = *(char **)(param_2 + (iVar12 + 1) * 4);
              iVar7 = iVar12 + 1;
            }
            else {
              iVar7 = strcmp(pcVar5,DAT_0000a0b4);
              if (iVar7 == 0) {
                iVar6 = atoi(*(char **)(param_2 + (iVar12 + 1) * 4));
                iVar7 = iVar12 + 1;
              }
              else {
                fprintf((FILE *)*puVar1,DAT_0000a0b8,pcVar5);
                iVar7 = iVar12;
              }
            }
          }
          goto LAB_00009fa0;
        }
        uVar9 = *(undefined4 *)(param_2 + (iVar12 + 1) * 4);
        psVar10 = local_58;
      }
      iVar8 = FUN_00009ac8(uVar9,psVar10);
      iVar7 = iVar12 + 1;
      if (iVar8 != 0) {
LAB_00009f18:
        fprintf((FILE *)*DAT_0000a094,DAT_0000a0a8,*(undefined4 *)(param_2 + (iVar12 + 1) * 4));
        return 0xffffffff;
      }
    }
LAB_00009fa0:
    iVar12 = iVar7 + 1;
  } while( true );
}


