/* 0003160c FUN_0003160c */

undefined4 FUN_0003160c(int param_1,char *param_2)

{
  char cVar1;
  undefined4 uVar2;
  FILE *__stream;
  char *pcVar3;
  size_t sVar4;
  char *pcVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  bool bVar11;
  undefined4 uVar12;
  char acStack_cc8 [3072];
  char local_c8 [128];
  char acStack_48 [36];
  
  cVar1 = *param_2;
  sprintf(acStack_48,DAT_000318c0 /* "/flash/%s%d" */,param_2,*(int *)(param_1 + 0x2ac) + 1);
  __stream = fopen(acStack_48,DAT_000318c4);
  bVar11 = cVar1 != 'V';
  if (__stream == (FILE *)0x0) {
    FUN_000521e4(0,DAT_000318c8 /* "tlist_parser" */,DAT_000318cc /* "fxo_utils.c" */,DAT_000318d0);
  }
  else {
    memset(acStack_cc8,0,0xc00);
    pcVar3 = fgets(acStack_cc8,0xc00,__stream);
    if (pcVar3 != (char *)0x0) {
      sVar4 = strlen(acStack_cc8);
      iVar10 = 0;
      memset(local_c8,0,0x80);
      uVar2 = DAT_000318d8 /* "channel%d %s trust num %s" */;
      iVar8 = 0;
      pcVar3 = acStack_cc8;
      do {
        if (((int)sVar4 < 1) || (0xfe < iVar10)) {
          fclose(__stream);
          return 0;
        }
        cVar1 = *pcVar3;
        if ((cVar1 == ',' || cVar1 == ';') || ((cVar1 == '\n' || (cVar1 == '\r')))) {
          local_c8[iVar8] = '\0';
          if (local_c8[0] != '\0') {
            if (bVar11) {
              pcVar5 = strdup(local_c8);
              *(char **)(param_1 + iVar10 * 4 + 0x6e4) = pcVar5;
            }
            else {
              pcVar5 = strdup(local_c8);
              *(char **)(param_1 + iVar10 * 4 + 0xae4) = pcVar5;
            }
            uVar6 = *(undefined4 *)(param_1 + 0x2ac);
            uVar9 = DAT_000318e0;
            if (bVar11) {
              uVar7 = *(undefined4 *)(param_1 + iVar8 * 4 + 0x6e4);
              uVar12 = DAT_000318e8 /* "PSTN" */;
            }
            else {
              uVar7 = *(undefined4 *)(param_1 + iVar8 * 4 + 0xae4);
              uVar12 = DAT_000318dc /* "VoIP" */;
            }
            goto LAB_0003185c;
          }
LAB_00031860:
          memset(local_c8,0,0x80);
          iVar8 = 0;
        }
        else {
          if (cVar1 != ' ') {
            local_c8[iVar8] = cVar1;
            iVar8 = iVar8 + 1;
          }
          if (0x7c < iVar8) {
            local_c8[iVar8] = '\0';
            if (bVar11) {
              pcVar5 = strdup(local_c8);
              *(char **)(param_1 + iVar10 * 4 + 0x6e4) = pcVar5;
            }
            else {
              pcVar5 = strdup(local_c8);
              *(char **)(param_1 + iVar10 * 4 + 0xae4) = pcVar5;
            }
            uVar6 = *(undefined4 *)(param_1 + 0x2ac);
            uVar9 = DAT_000318e4;
            if (bVar11) {
              uVar7 = *(undefined4 *)(param_1 + iVar8 * 4 + 0x6e4);
              uVar12 = DAT_000318e8 /* "PSTN" */;
            }
            else {
              uVar7 = *(undefined4 *)(param_1 + iVar8 * 4 + 0xae4);
              uVar12 = DAT_000318dc /* "VoIP" */;
            }
LAB_0003185c:
            iVar10 = iVar10 + 1;
            FUN_000520dc(0,DAT_000318c8 /* "tlist_parser" */,DAT_000318cc /* "fxo_utils.c" */,uVar9,uVar2,uVar6,uVar12,uVar7);
            goto LAB_00031860;
          }
        }
        sVar4 = sVar4 - 1;
        pcVar3 = pcVar3 + 1;
      } while( true );
    }
    FUN_000521e4(0,DAT_000318c8 /* "tlist_parser" */,DAT_000318cc /* "fxo_utils.c" */,DAT_000318d4);
    fclose(__stream);
  }
  return 0xffffffff;
}


