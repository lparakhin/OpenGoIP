/* 0002b7b8 FUN_0002b7b8 */

char * FUN_0002b7b8(char *param_1)

{
  int iVar1;
  char *__s1;
  size_t __n;
  void *pvVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = 0;
  __s1 = param_1;
  pcVar3 = param_1;
  do {
    iVar4 = iVar4 + 1;
    if (*(int *)(pcVar3 + 0xdd4) == *(int *)(param_1 + 0xdb4)) {
      __s1 = param_1 + 0x8b8;
      if ((*(int *)(pcVar3 + 0xdd0) == *(int *)(param_1 + 0xdb0)) &&
         (__s1 = (char *)strcmp(__s1,pcVar3 + 0xdd8), __s1 == (char *)0x0)) {
        iVar4 = *(int *)(param_1 + 0xdb8) + -1;
        if (iVar4 < 0) {
          iVar4 = 0;
        }
        __n = strlen(param_1 + 0x916);
        pvVar2 = malloc(__n + 5);
        *(void **)(pcVar3 + iVar4 * 4 + 0xe18) = pvVar2;
        memset(pvVar2,0,__n + 5);
        pvVar2 = *(void **)(pcVar3 + iVar4 * 4 + 0xe18);
        goto LAB_0002b918;
      }
    }
    pcVar3 = pcVar3 + 0x44c;
    if (0xf < iVar4) {
      pcVar3 = param_1;
      iVar4 = 0;
      while( true ) {
        iVar5 = iVar4 + 1;
        if (*(int *)(pcVar3 + 0xdd4) == 0) break;
        iVar1 = iVar4 + -0xe;
        pcVar3 = pcVar3 + 0x44c;
        if (0xf < iVar5) {
          __s1 = (char *)0xffffffff;
        }
        iVar4 = iVar5;
        if (iVar5 != 0xf && iVar1 < 0 == SBORROW4(iVar5,0xf)) {
          return __s1;
        }
      }
      *(undefined4 *)(pcVar3 + 0xdcc) = *(undefined4 *)(param_1 + 0x8b0);
      *(undefined4 *)(pcVar3 + 0xdd0) = *(undefined4 *)(param_1 + 0xdb0);
      *(undefined4 *)(pcVar3 + 0xdd4) = *(undefined4 *)(param_1 + 0xdb4);
      sprintf(pcVar3 + 0xdd8,DAT_0002b940,param_1 + 0x8b8);
      sprintf(pcVar3 + 0xdf8,DAT_0002b940,param_1 + 0x8d8);
      iVar4 = *(int *)(param_1 + 0xdb8) + -1;
      if (iVar4 < 0) {
        iVar4 = 0;
      }
      __n = strlen(param_1 + 0x916);
      pvVar2 = malloc(__n + 5);
      *(void **)(pcVar3 + iVar4 * 4 + 0xe18) = pvVar2;
      memset(pvVar2,0,__n + 5);
      pvVar2 = *(void **)(pcVar3 + iVar4 * 4 + 0xe18);
LAB_0002b918:
      memcpy(pvVar2,param_1 + 0x916,__n);
      return (char *)0x0;
    }
  } while( true );
}


