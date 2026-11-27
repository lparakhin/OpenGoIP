/* 0000c628 FUN_0000c628 */

undefined4 FUN_0000c628(int param_1,char **param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  char *pcVar4;
  size_t __n;
  char *pcVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  
  signal(0x11,(__sighandler_t)0x1);
  signal(0xd,(__sighandler_t)0x1);
  uVar6 = 0;
  signal(0xe,DAT_0000c8bc);
  puVar1 = DAT_0000c8c8;
  iVar7 = 0;
  iVar9 = 0x50;
  uVar8 = 0;
  pcVar5 = DAT_0000c8c0;
  pcVar4 = DAT_0000c8c4;
  while (iVar3 = getopt(param_1,param_2,DAT_0000c8cc), puVar2 = DAT_0000c8d0, iVar3 != -1) {
    switch(iVar3) {
    case 99:
      uVar6 = *puVar1;
      break;
    default:
      iVar7 = iVar7 + 1;
      break;
    case 0x68:
      uVar8 = *puVar1;
      break;
    case 0x69:
      pcVar5 = (char *)*puVar1;
      break;
    case 0x70:
      iVar9 = atoi((char *)*puVar1);
      break;
    case 0x72:
      pcVar4 = (char *)*puVar1;
    }
  }
  if (iVar7 == 0) {
    iVar7 = FUN_0000bf14();
    if (iVar7 < 0) {
      fputs(DAT_0000c8e0,(FILE *)*DAT_0000c8d0);
    }
    else {
      pcVar4 = realpath(pcVar4,DAT_0000c8e4);
      if ((pcVar4 != (char *)0x0) && (iVar7 = chdir(DAT_0000c8e4), -1 < iVar7)) {
        __n = strlen(DAT_0000c8e4);
        iVar7 = strncmp(pcVar5,DAT_0000c8e4,__n);
        if (iVar7 == 0) {
          pcVar5 = pcVar5 + __n;
        }
        strcpy(DAT_0000c8ec,pcVar5);
        pcVar5 = (char *)FUN_0000cb38(DAT_0000c8f0);
        setlocale(6,pcVar5);
        iVar9 = FUN_0000d49c(uVar8,iVar9);
        puVar1 = DAT_0000c8d0;
        if (iVar9 != 0) {
          FUN_0000e38c(iVar9,*DAT_0000c8d0);
          FUN_0000e39c(iVar9,*puVar1);
          FUN_0000dcc4(iVar9,DAT_0000c8e4);
          FUN_0000de60(iVar9,DAT_0000c8fc,DAT_0000c8c0,1,0,DAT_0000c8f8);
          FUN_0000c3dc(iVar9,uVar6);
          do {
            while( true ) {
              iVar7 = FUN_0000db30(iVar9,0);
              pcVar5 = DAT_0000c900;
              if ((iVar7 != 0) && (pcVar5 = DAT_0000c904, -1 < iVar7)) break;
              fputs(pcVar5,(FILE *)*puVar1);
            }
            iVar7 = FUN_0000d610(iVar9);
            if (-1 < iVar7) {
              FUN_0000e698(iVar9);
            }
            FUN_0000dac8(iVar9);
          } while( true );
        }
        perror(DAT_0000c8f4);
        goto LAB_0000c804;
      }
      fprintf((FILE *)*DAT_0000c8d0,DAT_0000c8e8,DAT_0000c8e4);
    }
    return 0xffffffff;
  }
  fputs(DAT_0000c8d4,(FILE *)*DAT_0000c8d0);
  fprintf((FILE *)*puVar2,DAT_0000c8d8,DAT_0000c8dc);
LAB_0000c804:
                    /* WARNING: Subroutine does not return */
  exit(1);
}


