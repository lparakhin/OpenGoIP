/* 0002b944 FUN_0002b944 */

void FUN_0002b944(int *param_1,uint param_2)

{
  size_t sVar1;
  char *__s;
  int iVar2;
  int iVar3;
  char *__format;
  int *piVar4;
  char *pcVar5;
  uint uVar6;
  char *__s_00;
  int *piVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  int local_2bc;
  char acStack_2b0 [652];
  
  local_2bc = 0;
  iVar10 = 0;
  piVar8 = param_1;
  do {
    piVar7 = piVar8 + 0x373;
    iVar3 = 0;
    if (piVar8[0x375] != 0) {
      iVar9 = 0;
      piVar4 = piVar7;
      if (0 < piVar8[0x375]) {
        do {
          iVar9 = iVar9 + 1;
          if (piVar4[0x13] != 0) {
            iVar3 = iVar3 + 1;
          }
          piVar4 = piVar4 + 1;
        } while (iVar9 < piVar8[0x375]);
      }
      uVar6 = param_2;
      if (param_2 != 0) {
        uVar6 = 1;
      }
      if (iVar3 == piVar8[0x375]) {
        uVar6 = uVar6 | 1;
      }
      if (uVar6 != 0) {
        iVar3 = 0;
        memset(acStack_2b0,0,DAT_0002bb8c);
        iVar9 = 0;
        piVar4 = piVar7;
        if (0 < piVar8[0x375]) {
          do {
            __s_00 = (char *)piVar4[0x13];
            __s = acStack_2b0 + iVar3;
            __format = DAT_0002bb90 /* " [SMS%d missed] " */;
            pcVar5 = (char *)(iVar9 + 1);
            if (__s_00 == (char *)0x0) {
LAB_0002baa0:
              iVar2 = sprintf(__s,__format,pcVar5);
              iVar3 = iVar3 + iVar2;
            }
            else {
              sVar1 = strlen(__s_00);
              __s = acStack_2b0 + iVar3;
              __format = DAT_0002bb98;
              pcVar5 = __s_00;
              if ((int)(iVar3 + sVar1) < 0x26d) goto LAB_0002baa0;
              iVar10 = iVar10 + 1;
              sprintf(__s,DAT_0002bb94 /* " (%d)" */,iVar10);
              FUN_0002b208(*param_1,*(int *)(*param_1 + 0x2a4) + 1,acStack_2b0,piVar8 + 0x376,
                           piVar8 + 0x37e,piVar8[0x373],0);
              memset(acStack_2b0,0,DAT_0002bb8c);
              iVar3 = sprintf(acStack_2b0,DAT_0002bb98,piVar4[0x13]);
            }
            iVar9 = iVar9 + 1;
            piVar4 = piVar4 + 1;
          } while (iVar9 < piVar8[0x375]);
          if (iVar3 != 0) {
            if (iVar10 != 0) {
              iVar10 = iVar10 + 1;
              sprintf(acStack_2b0 + iVar3,DAT_0002bb94 /* " (%d)" */,iVar10);
            }
            FUN_0002b208(*param_1,*(int *)(*param_1 + 0x2a4) + 1,acStack_2b0,piVar8 + 0x376,
                         piVar8 + 0x37e,piVar8[0x373],0);
          }
        }
        iVar3 = 0xff;
        do {
          if ((void *)piVar7[0x13] != (void *)0x0) {
            free((void *)piVar7[0x13]);
          }
          iVar3 = iVar3 + -1;
          piVar7[0x13] = 0;
          piVar7 = piVar7 + 1;
        } while (-1 < iVar3);
        piVar8[0x375] = 0;
        piVar8[0x374] = 0;
        memset(piVar8 + 0x376,0,0x20);
        memset(piVar8 + 0x37e,0,0x20);
      }
    }
    local_2bc = local_2bc + 1;
    piVar8 = piVar8 + 0x113;
    if (0xf < local_2bc) {
      return;
    }
  } while( true );
}


