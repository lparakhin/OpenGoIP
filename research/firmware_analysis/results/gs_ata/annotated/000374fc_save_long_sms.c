/* 000374fc save_long_sms */

void save_long_sms(int *param_1,uint param_2)

{
  size_t sVar1;
  char *__s;
  int iVar2;
  int iVar3;
  char *__format;
  int iVar4;
  int *piVar5;
  char *pcVar6;
  uint uVar7;
  char *__s_00;
  int *piVar8;
  int iVar9;
  int local_2b8;
  char acStack_2b0 [652];
  
  iVar9 = 0;
  piVar8 = param_1 + 0x47b;
  local_2b8 = 0;
  do {
    iVar4 = piVar8[2];
    iVar3 = 0;
    if (iVar4 != 0) {
      piVar5 = piVar8;
      if (0 < iVar4) {
        do {
          if (piVar5[0x13] != 0) {
            iVar3 = iVar3 + 1;
          }
          iVar4 = iVar4 + -1;
          piVar5 = piVar5 + 1;
        } while (iVar4 != 0);
      }
      uVar7 = param_2;
      if (param_2 != 0) {
        uVar7 = 1;
      }
      if (iVar3 == piVar8[2]) {
        uVar7 = uVar7 | 1;
      }
      if (uVar7 != 0) {
        iVar3 = 0;
        memset(acStack_2b0,0,DAT_00037730);
        iVar4 = 0;
        piVar5 = piVar8;
        if (0 < piVar8[2]) {
          do {
            __s_00 = (char *)piVar5[0x13];
            __s = acStack_2b0 + iVar3;
            __format = DAT_00037734 /*  [SMS%d missed]  */;
            pcVar6 = (char *)(iVar4 + 1);
            if (__s_00 == (char *)0x0) {
LAB_00037648:
              iVar2 = sprintf(__s,__format,pcVar6);
              iVar3 = iVar3 + iVar2;
            }
            else {
              sVar1 = strlen(__s_00);
              __s = acStack_2b0 + iVar3;
              __format = DAT_0003773c;
              pcVar6 = __s_00;
              if ((int)(iVar3 + sVar1) < 0x26d) goto LAB_00037648;
              iVar9 = iVar9 + 1;
              sprintf(__s,DAT_00037738 /*  (%d) */,iVar9);
              write_sms(*param_1,*(int *)(*param_1 + 0x2ac) + 1,acStack_2b0,piVar8 + 3,piVar8 + 0xb,
                        *piVar8,0);
              memset(acStack_2b0,0,DAT_00037730);
              iVar3 = sprintf(acStack_2b0,DAT_0003773c,piVar5[0x13]);
            }
            iVar4 = iVar4 + 1;
            piVar5 = piVar5 + 1;
          } while (iVar4 < piVar8[2]);
          if (iVar3 != 0) {
            if (iVar9 != 0) {
              iVar9 = iVar9 + 1;
              sprintf(acStack_2b0 + iVar3,DAT_00037738 /*  (%d) */,iVar9);
            }
            write_sms(*param_1,*(int *)(*param_1 + 0x2ac) + 1,acStack_2b0,piVar8 + 3,piVar8 + 0xb,
                      *piVar8,0);
          }
        }
        iVar3 = 0xff;
        piVar5 = piVar8;
        do {
          if ((void *)piVar5[0x13] != (void *)0x0) {
            free((void *)piVar5[0x13]);
          }
          iVar3 = iVar3 + -1;
          piVar5[0x13] = 0;
          piVar5 = piVar5 + 1;
        } while (-1 < iVar3);
        piVar8[2] = 0;
        piVar8[1] = 0;
        memset(piVar8 + 3,0,0x20);
        memset(piVar8 + 0xb,0,0x20);
      }
    }
    local_2b8 = local_2b8 + 1;
    piVar8 = piVar8 + 0x113;
    if (0xf < local_2b8) {
      return;
    }
  } while( true );
}


