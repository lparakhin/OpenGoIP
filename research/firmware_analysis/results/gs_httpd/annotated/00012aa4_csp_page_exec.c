/* 00012aa4 csp_page_exec */

undefined4 csp_page_exec(int *param_1)

{
  char cVar1;
  FILE *pFVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  undefined1 *puVar6;
  int iVar7;
  int *piVar8;
  
  do {
    piVar8 = param_1 + 0x67;
    iVar3 = (*(code *)**(undefined4 **)*param_1)((undefined4 *)*param_1,piVar8,0x400);
    if (iVar3 != 0) {
      return 0;
    }
    param_1[0x167] = (int)piVar8;
    iVar3 = 0;
    cVar1 = (char)param_1[0x67];
    while (cVar1 != '\0') {
      pcVar5 = (char *)param_1[0x167];
      if ((*pcVar5 == '$') && (pcVar5[1] == '(')) {
        if (((0 < iVar3) && (param_1[2] == 0)) && (param_1[3] == 0)) {
          csp_write(param_1,piVar8,iVar3);
        }
        iVar7 = param_1[0x167];
        pcVar5 = strchr((char *)(iVar7 + 2),0x29);
        param_1[0x167] = (int)pcVar5;
        iVar3 = DAT_00012d0c;
        if (pcVar5 == (char *)0x0) {
          pFVar2 = (FILE *)_reent_stderr();
          pcVar5 = DAT_00012d04 /* %s:%d: ')' missing!\n */;
LAB_00012b44:
          iVar3 = *(int *)(*param_1 + 4);
          if (iVar3 == 0) {
            iVar3 = DAT_00012d08;
          }
          fprintf(pFVar2,pcVar5,iVar3,*(undefined4 *)(*param_1 + 0xc));
          return 0xffffffff;
        }
        puVar6 = *(undefined1 **)((int)param_1 + DAT_00012d0c);
        *puVar6 = 0;
        iVar4 = param_1[2];
        *(undefined1 **)((int)param_1 + iVar3) = puVar6 + 1;
        if ((iVar4 == 0) && (iVar3 = FUN_0001112c(param_1,(char *)(iVar7 + 2)), iVar3 < 0)) {
          pFVar2 = (FILE *)_reent_stderr();
          pcVar5 = DAT_00012d10 /* %s:%d: invalid expr!\n */;
LAB_00012ba0:
          iVar3 = *(int *)(*param_1 + 4);
          if (iVar3 == 0) {
            iVar3 = DAT_00012d08;
          }
          fprintf(pFVar2,pcVar5,iVar3,*(undefined4 *)(*param_1 + 0xc));
          return 0xffffffff;
        }
LAB_00012c8c:
        iVar3 = 0;
        piVar8 = (int *)param_1[0x167];
      }
      else {
        if ((*pcVar5 == '<') && (pcVar5[1] == '%')) {
          if (((0 < iVar3) && (param_1[2] == 0)) && (param_1[3] == 0)) {
            csp_write(param_1,piVar8,iVar3);
          }
          iVar7 = param_1[0x167];
          pcVar5 = strchr((char *)(iVar7 + 2),0x3e);
          param_1[0x167] = (int)pcVar5;
          iVar3 = DAT_00012d0c;
          if (pcVar5 == (char *)0x0) {
            pFVar2 = (FILE *)_reent_stderr();
            pcVar5 = DAT_00012d14 /* %s:%d: '>' missing!\n */;
            goto LAB_00012b44;
          }
          puVar6 = *(undefined1 **)((int)param_1 + DAT_00012d0c);
          *puVar6 = 0;
          *(undefined1 **)((int)param_1 + iVar3) = puVar6 + 1;
          iVar3 = FUN_00011934(param_1,(char *)(iVar7 + 2));
          if (iVar3 != 0) {
            if (iVar3 < 1) {
              if (iVar3 == -1) {
                pFVar2 = (FILE *)_reent_stderr();
                pcVar5 = DAT_00012d18 /* %s:%d: process control tag failed!\n */;
                goto LAB_00012ba0;
              }
            }
            else if (iVar3 == 1) {
              return 1;
            }
          }
          goto LAB_00012c8c;
        }
        iVar3 = iVar3 + 1;
        param_1[0x167] = (int)(pcVar5 + 1);
      }
      cVar1 = *(char *)param_1[0x167];
    }
    if ((param_1[2] == 0) && (param_1[3] == 0)) {
      csp_write(param_1,piVar8,iVar3);
    }
  } while( true );
}


