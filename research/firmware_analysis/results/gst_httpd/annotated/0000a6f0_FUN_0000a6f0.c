/* 0000a6f0 FUN_0000a6f0 */

undefined4 FUN_0000a6f0(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int *piVar2;
  byte *pbVar3;
  FILE *__stream;
  size_t sVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  code *pcVar8;
  byte *pbVar9;
  int *piVar10;
  int *piVar11;
  
  piVar2 = DAT_0000a988;
  piVar11 = param_1 + 0x67;
  do {
    pcVar8 = (code *)**(undefined4 **)*param_1;
    iVar5 = (*pcVar8)((undefined4 *)*param_1,piVar11,0x400,pcVar8,param_4);
    if (iVar5 != 0) {
      return 0;
    }
    param_1[0x167] = (int)piVar11;
    iVar5 = 0;
    piVar10 = piVar11;
    while( true ) {
      pcVar7 = (char *)param_1[0x167];
      cVar1 = *pcVar7;
      if (cVar1 == '\0') break;
      if (cVar1 == '$') {
        if (pcVar7[1] == '(') {
          if (((iVar5 != 0) && (param_1[2] == 0)) && (param_1[3] == 0)) {
            FUN_00009b70(param_1,piVar10);
          }
          iVar5 = param_1[0x167];
          pcVar7 = strchr((char *)(iVar5 + 2),0x29);
          param_1[0x167] = (int)pcVar7;
          if (pcVar7 == (char *)0x0) {
            iVar6 = *param_1;
            __stream = (FILE *)*DAT_0000a98c;
            iVar5 = *(int *)(iVar6 + 4);
            pcVar7 = DAT_0000a990 /* "%s:%d: ')' missing!\n" */;
LAB_0000a894:
            if (iVar5 == 0) {
              iVar5 = DAT_0000a99c;
            }
            fprintf(__stream,pcVar7,iVar5,*(undefined4 *)(iVar6 + 0xc));
            return 0xffffffff;
          }
          *pcVar7 = '\0';
          param_1[0x167] = (int)(pcVar7 + 1);
          if (param_1[2] == 0) {
            pbVar3 = (byte *)(iVar5 + 2);
            do {
              pbVar9 = pbVar3;
              pbVar3 = pbVar9 + 1;
            } while ((*(ushort *)(*piVar2 + (uint)*pbVar9 * 2) & 0x20) != 0);
            pcVar7 = (char *)FUN_0000a0d0(param_1,pbVar9);
            if (pcVar7 == (char *)0x0) {
              iVar6 = *param_1;
              __stream = (FILE *)*DAT_0000a98c;
              iVar5 = *(int *)(iVar6 + 4);
              pcVar7 = DAT_0000a994 /* "%s:%d: invalid expr!\n" */;
              goto LAB_0000a894;
            }
            pcVar8 = (code *)param_1[4];
            if (pcVar8 != (code *)0x0) {
              sVar4 = strlen(pcVar7);
              pcVar7 = (char *)(*pcVar8)(param_1,pcVar7,sVar4);
            }
            sVar4 = strlen(pcVar7);
            FUN_00009b70(param_1,pcVar7,sVar4);
          }
          goto LAB_0000a90c;
        }
LAB_0000a918:
        iVar5 = iVar5 + 1;
        param_1[0x167] = (int)(pcVar7 + 1);
      }
      else {
        if ((cVar1 != '<') || (pcVar7[1] != '%')) goto LAB_0000a918;
        if ((iVar5 != 0) && ((param_1[2] == 0 && (param_1[3] == 0)))) {
          FUN_00009b70(param_1,piVar10);
        }
        iVar5 = param_1[0x167];
        pcVar7 = strchr((char *)(iVar5 + 2),0x3e);
        param_1[0x167] = (int)pcVar7;
        if (pcVar7 == (char *)0x0) {
          iVar6 = *param_1;
          __stream = (FILE *)*DAT_0000a98c;
          iVar5 = *(int *)(iVar6 + 4);
          pcVar7 = DAT_0000a998 /* "%s:%d: '>' missing!\n" */;
          goto LAB_0000a894;
        }
        *pcVar7 = '\0';
        param_1[0x167] = (int)(pcVar7 + 1);
        iVar5 = FUN_0000a9a4(param_1,(char *)(iVar5 + 2));
        if (iVar5 == -1) {
          iVar5 = *(int *)(*param_1 + 4);
          if (iVar5 == 0) {
            iVar5 = DAT_0000a99c;
          }
          fprintf((FILE *)*DAT_0000a98c,DAT_0000a9a0 /* "%s:%d: process control tag failed!\n" */,iVar5,*(undefined4 *)(*param_1 + 0xc));
          return 0xffffffff;
        }
        if (iVar5 == 1) {
          return 1;
        }
LAB_0000a90c:
        piVar10 = (int *)param_1[0x167];
        iVar5 = 0;
      }
    }
    if ((param_1[2] == 0) && (param_1[3] == 0)) {
      FUN_00009b70(param_1,piVar10);
    }
  } while( true );
}


