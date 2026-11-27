/* 0003736c push_long_sms */

char * push_long_sms(char *param_1)

{
  int iVar1;
  char *pcVar2;
  size_t __n;
  void *pvVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  
  iVar5 = 0;
  pcVar4 = param_1 + 0x11ec;
  pcVar2 = param_1;
  do {
    iVar5 = iVar5 + 1;
    if (*(int *)(pcVar4 + 8) == *(int *)(param_1 + 0xdb8)) {
      pcVar2 = param_1 + 0x8bc;
      if ((*(int *)(pcVar4 + 4) == *(int *)(param_1 + 0xdb4)) &&
         (pcVar2 = (char *)strcmp(pcVar2,pcVar4 + 0xc), pcVar2 == (char *)0x0)) {
        iVar5 = *(int *)(param_1 + 0xdbc) + -1;
        if (iVar5 < 0) {
          iVar5 = 0;
        }
        __n = strlen(param_1 + 0x91a);
        pvVar3 = malloc(__n + 5);
        *(void **)(pcVar4 + iVar5 * 4 + 0x4c) = pvVar3;
        memset(pvVar3,0,__n + 5);
        pvVar3 = *(void **)(pcVar4 + iVar5 * 4 + 0x4c);
        goto LAB_000374cc;
      }
    }
    pcVar4 = pcVar4 + 0x44c;
    if (0xf < iVar5) {
      pcVar4 = param_1;
      iVar5 = 0;
      while( true ) {
        iVar6 = iVar5 + 1;
        if (*(int *)(pcVar4 + 0x11f4) == 0) break;
        iVar1 = iVar5 + -0xe;
        pcVar4 = pcVar4 + 0x44c;
        if (0xf < iVar6) {
          pcVar2 = (char *)0xffffffff;
        }
        iVar5 = iVar6;
        if (iVar6 != 0xf && iVar1 < 0 == SBORROW4(iVar6,0xf)) {
          return pcVar2;
        }
      }
      *(undefined4 *)(pcVar4 + DAT_000374f4) = *(undefined4 *)(param_1 + 0x8b4);
      *(undefined4 *)(pcVar4 + 0x11f0) = *(undefined4 *)(param_1 + 0xdb4);
      pcVar2 = DAT_000374f8;
      *(undefined4 *)(pcVar4 + 0x11f4) = *(undefined4 *)(param_1 + 0xdb8);
      sprintf(pcVar4 + 0x11f8,pcVar2,param_1 + 0x8bc);
      sprintf(pcVar4 + 0x1218,DAT_000374f8,param_1 + 0x8dc);
      iVar5 = *(int *)(param_1 + 0xdbc) + -1;
      if (iVar5 < 0) {
        iVar5 = 0;
      }
      __n = strlen(param_1 + 0x91a);
      pvVar3 = malloc(__n + 5);
      *(void **)(pcVar4 + iVar5 * 4 + 0x1238) = pvVar3;
      memset(pvVar3,0,__n + 5);
      pvVar3 = *(void **)(pcVar4 + iVar5 * 4 + 0x1238);
LAB_000374cc:
      memcpy(pvVar3,param_1 + 0x91a,__n);
      return (char *)0x0;
    }
  } while( true );
}


