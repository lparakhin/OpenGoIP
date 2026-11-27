/* 00025678 FUN_00025678 */

undefined1 FUN_00025678(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  
  piVar5 = DAT_00025860;
  piVar1 = DAT_0002585c;
  if (DAT_0002585c[8] == 1) {
    if (*DAT_0002585c == 0) {
LAB_000257c8:
      iVar2 = piVar1[6];
      do {
        if (iVar2 != 0) {
          FUN_000254ec();
        }
        iVar2 = poll((pollfd *)piVar1[2],piVar1[1],0);
        if (iVar2 < 1) {
          if ((iVar2 == 0) || (piVar4 = __errno_location(), *piVar4 != 4 && *piVar4 != 0xb))
          goto LAB_000257b4;
        }
        else {
          FUN_000249fc();
LAB_000257b4:
          if ((*piVar1 == 0) && (0 < iVar2)) goto LAB_000257c8;
        }
        FUN_0002c79c();
        if (*piVar1 != 0) break;
        if (piVar1[6] != 0) {
          FUN_000254ec();
        }
        usleep(*piVar5 * 1000);
        if (*piVar1 != 0) break;
        iVar2 = piVar1[6];
      } while( true );
    }
  }
  else {
LAB_00025690:
    if (*piVar1 == 0) {
      do {
        if (piVar1[6] != 0) {
          FUN_000254ec();
        }
        iVar2 = poll((pollfd *)piVar1[2],piVar1[1],0);
        if (iVar2 < 1) {
          if ((iVar2 != 0) && (piVar5 = __errno_location(), *piVar5 == 4 || *piVar5 == 0xb))
          goto LAB_00025690;
        }
        else {
          FUN_000249fc();
        }
        if ((*piVar1 != 0) || (iVar2 = FUN_0002c79c(), *piVar1 != 0)) break;
        if (piVar1[6] != 0) {
          FUN_000254ec();
        }
        iVar2 = poll((pollfd *)piVar1[2],piVar1[1],iVar2);
        if (iVar2 < 1) goto LAB_00025690;
        FUN_000249fc();
        if (*piVar1 != 0) break;
      } while( true );
    }
  }
  for (piVar5 = (int *)piVar1[5]; piVar5 != (int *)0x0; piVar5 = (int *)*piVar5) {
    (*(code *)piVar5[2])(piVar5[1]);
  }
  iVar2 = 1000;
  do {
    FUN_0002c79c();
    iVar3 = poll((pollfd *)piVar1[2],piVar1[1],0);
    if (0 < iVar3) {
      FUN_000249fc();
    }
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return (char)*piVar1;
}


