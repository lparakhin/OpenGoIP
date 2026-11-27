/* 00022854 FUN_00022854 */

void FUN_00022854(int param_1,uint param_2,int param_3)

{
  char cVar1;
  size_t __n;
  int *piVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  undefined4 uVar6;
  size_t sVar7;
  char *pcVar8;
  size_t sVar9;
  bool bVar10;
  char local_1428 [2048];
  char local_c28 [2047];
  char acStack_429 [1025];
  char acStack_28 [4];
  
  if ((param_2 & 1) != 0) {
    if (((*DAT_00022bb4 != 0) || (*DAT_00022bb8 != 0)) || (*DAT_00022bbc != 0)) {
      memset(local_c28,0,0x800);
      memset(acStack_429 + 1,0,0x400);
      memset(local_1428,0,0x800);
    }
    __n = read(param_3,acStack_429 + 1,0x400);
    sVar9 = DAT_00022bcc;
    if ((int)__n < 1) {
      piVar2 = __errno_location();
      uVar6 = DAT_00022bc8;
      if (*piVar2 != 0xb) {
        return;
      }
      goto LAB_00022ba4;
    }
    if ((int)__n < 0x400) {
      acStack_429[__n + 1] = '\0';
    }
    sVar7 = *(size_t *)(param_1 + 0x894);
    if (acStack_429[__n] == '\n') {
      if ((int)sVar7 < 1) {
        pcVar8 = acStack_429 + 1;
        goto LAB_00022a10;
      }
      if ((int)sVar7 < 0x801) {
        sVar9 = sVar7;
      }
      memcpy(local_c28,(void *)(param_1 + 0x10),sVar9);
      if ((int)(sVar9 + __n) <= DAT_00022bd0) {
        memcpy(local_c28 + sVar7,acStack_429 + 1,__n);
      }
      __n = __n + sVar7;
    }
    else if ((int)(__n + sVar7) <= (int)DAT_00022bcc) {
      pcVar8 = (char *)(param_1 + 0x10);
      memcpy(pcVar8 + sVar7,acStack_429 + 1,__n);
      iVar5 = DAT_00022bd0;
      __n = __n + *(int *)(param_1 + 0x894);
      *(size_t *)(param_1 + 0x894) = __n;
      if ((int)__n <= iVar5) {
        return;
      }
      if (0x800 < (int)__n) {
        __n = sVar9;
      }
LAB_00022a10:
      memcpy(local_c28,pcVar8,__n);
    }
    *(undefined4 *)(param_1 + 0x894) = 0;
    if (((*DAT_00022bb4 != 0) || (*DAT_00022bb8 != 0)) || (*DAT_00022bbc != 0)) {
      memset((void *)(param_1 + 0x10),0,0x800);
    }
    piVar2 = DAT_00022bd4;
    iVar5 = 0;
    pcVar8 = local_c28;
    do {
      pcVar8 = pcVar8 + 1;
      iVar3 = *piVar2;
      __n = __n - 1;
      cVar1 = pcVar8[-1];
      pcVar4 = local_1428;
      if (iVar3 == 0) {
        bVar10 = cVar1 == '\n';
        if (!bVar10) {
          bVar10 = cVar1 == '\r';
        }
LAB_00022ab8:
        if (!bVar10) goto LAB_00022af0;
        local_1428[iVar5] = '\0';
        if (((iVar3 != 0) && (*(int *)(param_1 + 0x898) == 1)) && (local_1428[0] == '\n')) {
          iVar5 = iVar5 + -1;
          pcVar4 = local_1428 + 1;
        }
LAB_00022b14:
        FUN_0001dbec(param_1,pcVar4,iVar5);
        iVar5 = 0;
      }
      else {
        if (cVar1 == '\n') {
          bVar10 = *(int *)(param_1 + 0x898) == 0 || __n == 0;
          goto LAB_00022ab8;
        }
LAB_00022af0:
        local_1428[iVar5] = pcVar8[-1];
        iVar5 = iVar5 + 1;
        if (DAT_00022bd8 < iVar5) {
          local_1428[iVar5] = '\0';
          goto LAB_00022b14;
        }
      }
    } while (__n != 0);
    if (iVar5 != 0) {
      iVar3 = *DAT_00022bd4;
      local_1428[iVar5] = '\0';
      if (((iVar3 == 0) || (*(int *)(param_1 + 0x898) != 1)) || (acStack_28[DAT_00022bdc] != '\n'))
      {
        pcVar8 = local_1428;
      }
      else {
        pcVar8 = local_1428 + 1;
        iVar5 = iVar5 + -1;
      }
      FUN_0001dbec(param_1,pcVar8,iVar5);
    }
  }
  if ((param_2 & 8) == 0) {
    return;
  }
  FUN_00052534(param_3);
  uVar6 = DAT_00022be0;
LAB_00022ba4:
  FUN_000521e4(0,DAT_00022bc0 /* "tty_callback" */,DAT_00022bc4 /* "console.c" */,uVar6);
  return;
}


