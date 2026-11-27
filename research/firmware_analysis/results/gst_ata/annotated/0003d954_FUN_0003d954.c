/* 0003d954 FUN_0003d954 */

void FUN_0003d954(int *param_1,uint param_2)

{
  int *piVar1;
  size_t sVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  char *__format;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  char *__s;
  int iVar11;
  undefined4 *local_2d4;
  char acStack_2b4 [656];
  
  piVar9 = param_1 + 0x47f;
  iVar10 = 0;
  iVar11 = 0;
  do {
    iVar6 = *piVar9;
    if (iVar6 != 0) {
      iVar8 = 0;
      piVar1 = (int *)((int)param_1 + DAT_0003dc2c * iVar10 + 0x125c);
      iVar4 = 0;
      while (iVar4 < iVar6) {
        piVar1 = piVar1 + 1;
        iVar4 = iVar4 + 1;
        if (*piVar1 != 0) {
          iVar8 = iVar8 + 1;
        }
      }
      uVar5 = param_2;
      if (param_2 != 0) {
        uVar5 = 1;
      }
      if (iVar8 == iVar6) {
        uVar5 = uVar5 | 1;
      }
      if (uVar5 != 0) {
        memset(acStack_2b4,0,DAT_0003dc30);
        iVar6 = 0;
        iVar4 = DAT_0003dc2c * iVar10;
        puVar7 = (undefined4 *)((int)param_1 + iVar4 + 0x1260);
        local_2d4 = puVar7;
        for (iVar8 = 0; iVar8 < *piVar9; iVar8 = iVar8 + 1) {
          __s = (char *)*local_2d4;
          if (__s == (char *)0x0) {
            __s = (char *)(iVar8 + 1);
            __format = DAT_0003dc3c /* " [SMS%d missed] " */;
LAB_0003db04:
            iVar3 = sprintf(acStack_2b4 + iVar6,__format,__s);
            iVar6 = iVar6 + iVar3;
          }
          else {
            sVar2 = strlen(__s);
            __format = DAT_0003dc34;
            if ((int)(sVar2 + iVar6) < 0x26d) goto LAB_0003db04;
            iVar11 = iVar11 + 1;
            sprintf(acStack_2b4 + iVar6,DAT_0003dc38 /* " (%d)" */,iVar11);
            FUN_0003ceb0(*param_1,*(int *)(*param_1 + 0x2ac) + 1,acStack_2b4,
                         (int)param_1 + iVar4 + 0x1200,(int)param_1 + iVar4 + 0x1220,
                         (int)param_1 + iVar4 + 0x1240,piVar9[-2],0);
            memset(acStack_2b4,0,DAT_0003dc30);
            iVar6 = sprintf(acStack_2b4,DAT_0003dc34,*local_2d4);
          }
          local_2d4 = local_2d4 + 1;
        }
        if (iVar6 != 0) {
          if (iVar11 != 0) {
            iVar11 = iVar11 + 1;
            sprintf(acStack_2b4 + iVar6,DAT_0003dc38 /* " (%d)" */,iVar11);
          }
          iVar6 = DAT_0003dc2c * iVar10;
          FUN_0003ceb0(*param_1,*(int *)(*param_1 + 0x2ac) + 1,acStack_2b4,
                       (int)param_1 + iVar6 + 0x1200,(int)param_1 + iVar6 + 0x1220,
                       (int)param_1 + iVar6 + 0x1240,piVar9[-2],0);
        }
        iVar6 = 0x100;
        do {
          if ((void *)*puVar7 != (void *)0x0) {
            free((void *)*puVar7);
          }
          iVar6 = iVar6 + -1;
          *puVar7 = 0;
          puVar7 = puVar7 + 1;
        } while (iVar6 != 0);
        iVar6 = DAT_0003dc2c * iVar10;
        *piVar9 = 0;
        piVar9[-1] = 0;
        memset((void *)((int)param_1 + iVar6 + 0x1200),0,0x20);
        memset((void *)((int)param_1 + iVar6 + 0x1220),0,0x20);
        memset((void *)((int)param_1 + iVar6 + 0x1240),0,0x1e);
      }
    }
    iVar10 = iVar10 + 1;
    piVar9 = piVar9 + 0x11b;
    if (iVar10 == 0x10) {
      return;
    }
  } while( true );
}


