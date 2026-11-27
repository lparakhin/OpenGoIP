/* 00018924 FUN_00018924 */

undefined4 FUN_00018924(int *param_1,char *param_2)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  long lVar6;
  char *local_20;
  char *local_1c;
  char *local_18;
  
  piVar2 = (int *)FUN_00018574(*param_1);
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)malloc(0x18);
    *piVar2 = 0;
    piVar2[1] = 0;
    piVar2[2] = 0;
    piVar2[3] = 0;
    piVar2[4] = 0;
    piVar2[5] = 0;
    if (*param_1 != 0) {
      *piVar2 = *param_1;
    }
    piVar1 = DAT_00018b18;
    iVar5 = *DAT_00018b18;
    piVar2[1] = param_1[3];
    piVar2[5] = iVar5;
    *piVar1 = (int)piVar2;
  }
  uVar3 = param_1[3];
  if ((uVar3 & 0x80) == 0) {
    if (uVar3 == 0) {
      FUN_0001887c(piVar2,DAT_00018b14);
      return 0;
    }
    if (uVar3 == 2) {
      lVar6 = strtol(param_2,&local_20,0);
      if (local_20 == param_2) {
        return 0xffffffff;
      }
      if (*local_20 != '\0') {
        return 0xffffffff;
      }
      iVar5 = FUN_0001887c(piVar2,param_2);
      if (iVar5 < 0) {
        return 0xffffffff;
      }
      iVar5 = FUN_000188b0(piVar2,lVar6);
    }
    else {
      iVar5 = FUN_0001887c(piVar2,param_2);
    }
  }
  else {
    if ((uVar3 & 0xffffff7f) != 0) {
      if ((uVar3 & 0xffffff7f) != 2) {
        if (*param_2 != '\0') {
          do {
            uVar4 = FUN_000185dc(param_2,&local_1c,0x2c);
            FUN_0001863c(piVar2,param_2,uVar4);
            param_2 = local_1c;
          } while (*local_1c != '\0');
        }
        piVar2[4] = piVar2[3];
        return 0;
      }
      if (*param_2 == '\0') {
        return 0;
      }
      while( true ) {
        uVar4 = FUN_000185dc(param_2,&local_18,0x2c);
        iVar5 = FUN_0001863c(piVar2,param_2,uVar4);
        if (iVar5 < 0) {
          return 0xffffffff;
        }
        iVar5 = FUN_00018714(piVar2,param_2,uVar4);
        if (iVar5 < 0) break;
        param_2 = local_18;
        if (*local_18 == '\0') {
          return 0;
        }
      }
      return 0xffffffff;
    }
    iVar5 = FUN_000188e8(piVar2);
  }
  if (-1 < iVar5) {
    return 0;
  }
  return 0xffffffff;
}


