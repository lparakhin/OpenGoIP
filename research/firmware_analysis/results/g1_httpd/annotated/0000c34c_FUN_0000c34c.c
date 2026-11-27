/* 0000c34c FUN_0000c34c */

undefined4 FUN_0000c34c(int *param_1)

{
  char cVar1;
  FILE *__stream;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  int *piVar5;
  
  do {
    piVar5 = param_1 + 0x67;
    iVar2 = (*(code *)**(undefined4 **)*param_1)((undefined4 *)*param_1,piVar5,0x400);
    if (iVar2 != 0) {
      return 0;
    }
    param_1[0x167] = (int)piVar5;
    iVar2 = 0;
    cVar1 = (char)param_1[0x67];
    while (cVar1 != '\0') {
      pcVar3 = (char *)param_1[0x167];
      if ((*pcVar3 == '$') && (pcVar3[1] == '(')) {
        if (((0 < iVar2) && (param_1[2] == 0)) && (param_1[3] == 0)) {
          FUN_00009700(param_1,piVar5,iVar2);
        }
        iVar2 = param_1[0x167];
        pcVar3 = strchr((char *)(iVar2 + 2),0x29);
        param_1[0x167] = (int)pcVar3;
        if (pcVar3 == (char *)0x0) {
          iVar2 = *(int *)(*param_1 + 4);
          __stream = (FILE *)*DAT_0000c5cc;
          uVar4 = *(undefined4 *)(*param_1 + 0xc);
          pcVar3 = DAT_0000c5d4 /* "%s:%d: ')' missing!\n" */;
          if (iVar2 == 0) {
            iVar2 = DAT_0000c5d0;
          }
LAB_0000c44c:
          fprintf(__stream,pcVar3,iVar2,uVar4);
          return 0xffffffff;
        }
        *pcVar3 = '\0';
        param_1[0x167] = (int)(pcVar3 + 1);
        if ((param_1[2] == 0) && (iVar2 = FUN_0000a7b4(param_1,(char *)(iVar2 + 2)), iVar2 < 0)) {
          iVar2 = *(int *)(*param_1 + 4);
          __stream = (FILE *)*DAT_0000c5cc;
          uVar4 = *(undefined4 *)(*param_1 + 0xc);
          pcVar3 = DAT_0000c5d8 /* "%s:%d: invalid expr!\n" */;
          if (iVar2 == 0) {
            iVar2 = DAT_0000c5d0;
          }
          goto LAB_0000c44c;
        }
LAB_0000c558:
        iVar2 = 0;
        piVar5 = (int *)param_1[0x167];
      }
      else {
        if ((*pcVar3 == '<') && (pcVar3[1] == '%')) {
          if (((0 < iVar2) && (param_1[2] == 0)) && (param_1[3] == 0)) {
            FUN_00009700(param_1,piVar5,iVar2);
          }
          iVar2 = param_1[0x167];
          pcVar3 = strchr((char *)(iVar2 + 2),0x3e);
          param_1[0x167] = (int)pcVar3;
          if (pcVar3 == (char *)0x0) {
            iVar2 = *(int *)(*param_1 + 4);
            __stream = (FILE *)*DAT_0000c5cc;
            uVar4 = *(undefined4 *)(*param_1 + 0xc);
            pcVar3 = DAT_0000c5dc /* "%s:%d: '>' missing!\n" */;
            if (iVar2 == 0) {
              iVar2 = DAT_0000c5d0;
            }
            goto LAB_0000c44c;
          }
          *pcVar3 = '\0';
          param_1[0x167] = (int)(pcVar3 + 1);
          iVar2 = FUN_0000afd0(param_1,(char *)(iVar2 + 2));
          if (iVar2 != 0) {
            if (iVar2 < 1) {
              if (iVar2 == -1) {
                iVar2 = *(int *)(*param_1 + 4);
                if (iVar2 == 0) {
                  iVar2 = DAT_0000c5d0;
                }
                fprintf((FILE *)*DAT_0000c5cc,DAT_0000c5e0 /* "%s:%d: process control tag failed!\n" */,iVar2,*(undefined4 *)(*param_1 + 0xc));
                return 0xffffffff;
              }
            }
            else if (iVar2 == 1) {
              return 1;
            }
          }
          goto LAB_0000c558;
        }
        param_1[0x167] = (int)(pcVar3 + 1);
        iVar2 = iVar2 + 1;
      }
      cVar1 = *(char *)param_1[0x167];
    }
    if ((param_1[2] == 0) && (param_1[3] == 0)) {
      FUN_00009700(param_1,piVar5,iVar2);
    }
  } while( true );
}


