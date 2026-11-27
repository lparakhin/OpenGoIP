/* 00018214 FUN_00018214 */

void FUN_00018214(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  nfds_t *pnVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  
  pnVar3 = DAT_00018444;
  puVar2 = DAT_00018440;
  piVar1 = DAT_0001843c;
  piVar6 = DAT_00018438;
  if (*DAT_00018434 == 1) {
    iVar5 = *DAT_00018438;
    while (iVar5 == 0) {
      do {
        if (*piVar1 != 0) {
          FUN_00017e00();
        }
        iVar5 = poll((pollfd *)*puVar2,*pnVar3,0);
        if (0 < iVar5) {
          FUN_000180e0();
        }
        if (iVar5 < 0) {
          piVar4 = __errno_location();
          if ((*piVar4 != 4) && (*piVar4 != 0xb)) goto LAB_000183ac;
        }
        else {
LAB_000183ac:
          if (*piVar6 != 0) break;
        }
      } while (0 < iVar5);
      param_1 = FUN_0001faa4();
      if (*piVar6 != 0) break;
      if (*piVar1 != 0) {
        FUN_00017e00();
      }
      param_1 = usleep(*DAT_0001844c * 1000);
      iVar5 = *DAT_00018438;
    }
  }
  else {
    iVar5 = *DAT_00018438;
    while (iVar5 == 0) {
      if (*piVar1 != 0) {
        FUN_00017e00();
      }
      iVar5 = poll((pollfd *)*puVar2,*pnVar3,0);
      param_1 = iVar5;
      if (0 < iVar5) {
        param_1 = FUN_000180e0();
      }
      if (iVar5 < 0) {
        piVar4 = __errno_location();
        param_1 = *piVar4;
        if ((param_1 != 4) && (param_1 != 0xb)) goto LAB_00018278;
      }
      else {
LAB_00018278:
        if ((*piVar6 != 0) || (param_1 = FUN_0001faa4(), *piVar6 != 0)) break;
        if (*piVar1 != 0) {
          FUN_00017e00();
        }
        param_1 = poll((pollfd *)*DAT_00018440,*DAT_00018444,param_1);
        if (0 < param_1) {
          param_1 = FUN_000180e0();
        }
      }
      iVar5 = *piVar6;
    }
  }
  for (piVar6 = (int *)*DAT_00018448; piVar6 != (int *)0x0; piVar6 = (int *)*piVar6) {
    param_1 = (*(code *)piVar6[2])(piVar6[1]);
  }
  iVar5 = 1000;
  do {
    FUN_0001faa4(param_1);
    param_1 = poll((pollfd *)*puVar2,*pnVar3,0);
    if (0 < param_1) {
      param_1 = FUN_000180e0();
    }
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  return;
}


