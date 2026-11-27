/* 0000e218 FUN_0000e218 */

undefined4 FUN_0000e218(void)

{
  int iVar1;
  char *pcVar2;
  code *pcVar3;
  code *__s1;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  long lVar8;
  code *pcVar9;
  undefined4 *puVar10;
  int *piVar11;
  long lVar12;
  code *local_23c;
  char *local_238;
  undefined4 *local_234;
  char acStack_22c [256];
  undefined4 local_12c;
  undefined4 uStack_128;
  undefined2 local_124;
  char *local_2c [2];
  
  iVar1 = FUN_000258d4(DAT_0000e72c /* "rtp-report-interval" */,0);
  if (iVar1 != 0) {
    pcVar2 = (char *)FUN_000258d4(DAT_0000e72c /* "rtp-report-interval" */,0);
    iVar1 = atoi(pcVar2);
    if (iVar1 != 0) {
      *DAT_0000e730 = iVar1;
    }
  }
  pcVar2 = (char *)FUN_000258d4(DAT_0000e734 /* "audio" */,0);
  if (pcVar2 == (char *)0x0) {
    pcVar3 = (code *)0x0;
  }
  else {
    pcVar3 = (code *)*DAT_0000e738;
    piVar11 = DAT_0000e738;
    if (pcVar3 == (code *)0x0) {
      pcVar3 = (code *)0x0;
    }
    else {
      do {
        iVar1 = strcmp((char *)pcVar3,pcVar2);
        if (iVar1 == 0) {
          pcVar3 = (code *)piVar11[1];
          break;
        }
        piVar11 = piVar11 + 2;
        pcVar3 = (code *)*piVar11;
      } while (pcVar3 != (code *)0x0);
    }
  }
  pcVar2 = (char *)FUN_000258d4(DAT_0000e73c /* "input" */,0);
  if (pcVar2 == (char *)0x0) {
    __s1 = (code *)0x0;
LAB_0000e2ec:
    iVar1 = FUN_000258d4(DAT_0000e740 /* "mgaddr" */,0);
    if (iVar1 != 0) goto LAB_0000e300;
LAB_0000e5d8:
    iVar7 = FUN_000258d4(DAT_0000e770 /* "mgdir" */,iVar1);
    if (iVar7 == 0) {
      local_12c = *DAT_0000e794 /* "/tmp/mg%d" */;
      uStack_128 = DAT_0000e794 /* "/tmp/mg%d" */[1];
      local_124 = (undefined2)DAT_0000e794 /* "/tmp/mg%d" */[2];
    }
    else {
      uVar6 = FUN_000258d4(DAT_0000e770 /* "mgdir" */,iVar1);
      sprintf((char *)&local_12c,DAT_0000e774 /* "%s/mg%%d" */,uVar6);
    }
  }
  else {
    __s1 = (code *)DAT_0000e738[0xc];
    if (__s1 != (code *)0x0) {
      piVar11 = DAT_0000e738 + 0xc;
      do {
        iVar1 = strcmp((char *)__s1,pcVar2);
        if (iVar1 == 0) {
          __s1 = (code *)piVar11[1];
          goto LAB_0000e2ec;
        }
        piVar11 = piVar11 + 2;
        __s1 = (code *)*piVar11;
      } while (__s1 != (code *)0x0);
    }
    iVar1 = FUN_000258d4(DAT_0000e740 /* "mgaddr" */,0);
    if (iVar1 == 0) goto LAB_0000e5d8;
LAB_0000e300:
    pcVar2 = (char *)FUN_000258d4(DAT_0000e740 /* "mgaddr" */,0);
    strcpy((char *)&local_12c,pcVar2);
  }
  local_238 = (char *)&local_12c;
  local_23c = (code *)0x0;
  iVar1 = 0;
  do {
    if (pcVar3 == (code *)0x0) {
      pcVar3 = (code *)DAT_0000e738[1];
      piVar11 = DAT_0000e738;
      puVar10 = DAT_0000e748;
      while( true ) {
        DAT_0000e748 = puVar10;
        if (pcVar3 == (code *)0x0) goto LAB_0000e4d8;
        iVar7 = (*pcVar3)(iVar1);
        puVar10 = DAT_0000e748;
        if (iVar7 != 0) break;
        pcVar3 = (code *)piVar11[3];
        piVar11 = piVar11 + 2;
      }
      fprintf((FILE *)*DAT_0000e748,DAT_0000e74c /* "using audio device: %s\n" */,*piVar11);
      pcVar3 = (code *)piVar11[1];
      if (pcVar3 == (code *)0x0) {
LAB_0000e4d8:
        fwrite(DAT_0000e758 /* "cannot initialize audio device!\n" */,1,0x20,(FILE *)*puVar10);
        return 0xffffffff;
      }
    }
    else {
      iVar7 = (*pcVar3)(iVar1);
      if (iVar7 == 0) {
        if (iVar1 == 0) {
          fwrite(DAT_0000e790 /* "cannot initial devices!\n" */,1,0x18,(FILE *)*DAT_0000e748);
          return 0xffffffff;
        }
        break;
      }
    }
    if (__s1 == (code *)0x0) {
      iVar4 = 0;
    }
    else {
      iVar4 = (*__s1)(iVar1);
    }
    iVar5 = FUN_000258d4(DAT_0000e744 /* "enable-fax" */,0);
    pcVar9 = local_23c;
    if (iVar5 != 0) {
      if (local_23c == (code *)0x0) {
        pcVar9 = (code *)DAT_0000e738[0x15];
        puVar10 = DAT_0000e750;
        if (pcVar9 == (code *)0x0) {
          local_234 = DAT_0000e748;
          iVar5 = 0;
        }
        else {
          do {
            iVar5 = (*pcVar9)(iVar1);
            if (iVar5 != 0) {
              local_234 = DAT_0000e748;
              fprintf((FILE *)*DAT_0000e748,DAT_0000e754 /* "using data device: %s\n" */,*puVar10);
              pcVar9 = (code *)puVar10[1];
              if ((code *)puVar10[1] != (code *)0x0) goto LAB_0000e38c;
              goto LAB_0000e504;
            }
            pcVar9 = (code *)puVar10[3];
            puVar10 = puVar10 + 2;
          } while (pcVar9 != (code *)0x0);
          local_234 = DAT_0000e748;
        }
LAB_0000e504:
        fwrite(DAT_0000e75c /* "cannot initialize data device!\n" */,1,0x1f,(FILE *)*local_234);
        pcVar9 = local_23c;
      }
      else {
        iVar5 = (*local_23c)(iVar1);
      }
    }
LAB_0000e38c:
    local_23c = pcVar9;
    uVar6 = FUN_00026034();
    FUN_000262b4(uVar6,iVar7);
    if (iVar4 != 0) {
      FUN_000262b4(uVar6,iVar4);
    }
    if (iVar5 != 0) {
      FUN_000262b4(uVar6,iVar5);
    }
    sprintf(acStack_22c,local_238,iVar1);
    iVar7 = FUN_0000f868(acStack_22c,uVar6,0);
    if (iVar7 == 0) {
      fprintf((FILE *)*DAT_0000e748,DAT_0000e778 /* "cannot create mg#%d\n" */,iVar1);
      return 0xffffffff;
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 != 0x20);
  pcVar2 = (char *)FUN_000258d4(DAT_0000e760 /* "transport" */,0);
  if (pcVar2 == (char *)0x0) {
    lVar8 = 0;
  }
  else {
    iVar7 = strcasecmp(pcVar2,DAT_0000e764 /* "normal" */);
    if (iVar7 == 0) {
      lVar12 = 2;
    }
    else {
      lVar12 = 0;
    }
    iVar7 = strcasecmp(pcVar2,DAT_0000e768 /* "relay" */);
    if (iVar7 == 0) {
      iVar7 = FUN_0001ce98();
      if (iVar7 < 0) {
        fwrite(DAT_0000e77c /* "cannot initialize relay sockets!\n" */,1,0x21,(FILE *)*DAT_0000e748);
        return 0xffffffff;
      }
      lVar8 = 2;
    }
    else {
      iVar7 = strcasecmp(pcVar2,DAT_0000e780 /* "portfwd" */);
      if (iVar7 == 0) {
        lVar8 = 1;
      }
      else {
        iVar7 = strcasecmp(pcVar2,DAT_0000e784 /* "stun" */);
        if (iVar7 == 0) {
          lVar8 = 3;
        }
        else {
          lVar8 = strtol(pcVar2,local_2c,0);
          puVar10 = DAT_0000e748;
          if (*local_2c[0] != '\0') {
            fprintf((FILE *)*DAT_0000e748,DAT_0000e788 /* "invalid transport type: \"%s\"\n" */,pcVar2);
            fprintf((FILE *)*puVar10,DAT_0000e78c /* "unsing default transport type: %d\n" */,lVar12);
            lVar8 = lVar12;
          }
        }
      }
    }
  }
  iVar7 = FUN_000258d4(DAT_0000e76c /* "channels" */,0);
  if (iVar7 != 0) {
    pcVar2 = (char *)FUN_000258d4(DAT_0000e76c /* "channels" */,0);
    iVar7 = atoi(pcVar2);
    if (iVar7 != 0) goto LAB_0000e5a0;
  }
  iVar7 = iVar1 << 1;
LAB_0000e5a0:
  iVar1 = FUN_00023b04(lVar8,iVar7);
  if (iVar1 < 0) {
    uVar6 = 0xffffffff;
  }
  else {
    uVar6 = 0;
  }
  return uVar6;
}


