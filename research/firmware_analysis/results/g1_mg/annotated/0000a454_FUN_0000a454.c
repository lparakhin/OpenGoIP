/* 0000a454 FUN_0000a454 */

void FUN_0000a454(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int *piVar2;
  undefined4 *__s;
  char *__s2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  size_t __size;
  int iVar6;
  int local_64;
  char acStack_60 [64];
  
  piVar2 = DAT_0000a5d0;
  iVar6 = 0;
  iVar5 = *DAT_0000a5d0;
  while (iVar5 != 0) {
    iVar6 = iVar6 + 1;
    iVar5 = DAT_0000a5d0[iVar6];
  }
  __size = iVar6 * 4 + 0x10;
  __s = (undefined4 *)malloc(__size);
  memset(__s,0,__size);
  *__s = DAT_0000a5d4 /* "audio" */;
  __s[1] = param_2;
  memset(acStack_60,0,0x40);
  snprintf(acStack_60,0x40,DAT_0000a5d8 /* "codec-preference%d" */,param_3);
  local_64 = FUN_000190b0(acStack_60,0);
  if ((local_64 == 0) && (local_64 = FUN_000190b0(DAT_0000a5dc /* "codec-preference" */), local_64 == 0)) {
    if (0 < iVar6) {
      iVar5 = 0;
      puVar4 = __s;
      do {
        piVar1 = piVar2 + iVar5;
        iVar5 = iVar5 + 1;
        puVar4[3] = *piVar1;
        puVar4 = puVar4 + 1;
      } while (iVar5 < iVar6);
    }
    __s[2] = iVar6;
  }
  else {
LAB_0000a500:
    __s2 = (char *)FUN_0000a324(local_64,&local_64);
    if (__s2 != (char *)0x0) {
      iVar5 = 0;
      if (0 < iVar6) {
        do {
          iVar3 = strcmp(*(char **)piVar2[iVar5],__s2);
          if (iVar3 == 0) {
            iVar3 = FUN_0000a400(__s + 3,__s2);
            if (iVar3 == 0) {
              iVar3 = __s[2];
              __s[iVar3 + 3] = piVar2[iVar5];
              __s[2] = iVar3 + 1;
            }
            break;
          }
          iVar5 = iVar5 + 1;
        } while (iVar5 < iVar6);
      }
      goto LAB_0000a500;
    }
  }
  *(undefined4 **)(param_1 + 4) = __s;
  return;
}


