/* 00050324 FUN_00050324 */

undefined4 FUN_00050324(undefined4 *param_1,byte *param_2)

{
  undefined4 *__s;
  char *pcVar1;
  void *pvVar2;
  size_t __n;
  int iVar3;
  long lVar4;
  undefined4 uVar5;
  byte *pbVar6;
  uint uVar7;
  byte *__s_00;
  uint uVar8;
  uint *__ptr;
  char acStack_44 [20];
  char *local_30;
  byte *local_2c [2];
  
  __s = (undefined4 *)FUN_0004ffac(*param_1);
  if (__s == (undefined4 *)0x0) {
    __s = (undefined4 *)malloc(0x18);
    memset(__s,0,0x18);
    if ((char *)*param_1 != (char *)0x0) {
      pcVar1 = strdup((char *)*param_1);
      *__s = pcVar1;
    }
    __s[1] = param_1[3];
    uVar5 = *DAT_00050630;
    *DAT_00050630 = __s;
    __s[5] = uVar5;
  }
  uVar7 = param_1[3];
  if ((uVar7 & 0x80) == 0) {
    if (uVar7 == 0) {
      param_2 = DAT_00050638;
      if ((void *)__s[3] != (void *)0x0) {
        free((void *)__s[3]);
        param_2 = DAT_00050638;
      }
    }
    else {
      if (uVar7 == 2) {
        lVar4 = strtol((char *)param_2,(char **)local_2c,0);
        if (local_2c[0] == param_2) {
          return 0xffffffff;
        }
        if (*local_2c[0] == 0) {
          if ((void *)__s[3] != (void *)0x0) {
            free((void *)__s[3]);
          }
          pcVar1 = strdup((char *)param_2);
          __s[3] = pcVar1;
          if (__s[4] == 0) {
            pvVar2 = malloc(4);
            __s[4] = pvVar2;
          }
          *(long *)__s[4] = lVar4;
          return 0;
        }
        return 0xffffffff;
      }
      if ((void *)__s[3] != (void *)0x0) {
        free((void *)__s[3]);
      }
    }
    pcVar1 = strdup((char *)param_2);
    __s[3] = pcVar1;
  }
  else {
    if ((uVar7 & 0xffffff7f) != 0) {
      if ((uVar7 & 0xffffff7f) != 2) {
        while (*param_2 != 0) {
          uVar5 = FUN_000502d4(param_2,local_2c);
          FUN_000501c8(__s + 3,param_2,uVar5);
          param_2 = local_2c[0];
        }
        __s[4] = __s[3];
        return 0;
      }
      do {
        if (*param_2 == 0) {
          return 0;
        }
        __n = FUN_000502d4(param_2,local_2c);
        iVar3 = FUN_000501c8(__s + 3,param_2,__n);
        if (iVar3 < 0) {
          return 0xffffffff;
        }
        __ptr = (uint *)__s[4];
        if (__ptr == (uint *)0x0) {
          __ptr = (uint *)malloc(0x10);
          uVar7 = 0;
LAB_00050440:
          if (__ptr == (uint *)0x0) {
            return 0xffffffff;
          }
          __s[4] = __ptr;
        }
        else {
          uVar7 = *__ptr;
          if ((uVar7 & 3) == 0) {
            __ptr = (uint *)realloc(__ptr,(uVar7 + 4) * 4);
            goto LAB_00050440;
          }
        }
        iVar3 = *DAT_00050634;
        do {
          __s_00 = param_2;
          param_2 = __s_00 + 1;
        } while ((*(ushort *)(iVar3 + (uint)*__s_00 * 2) & 0x20) != 0);
        if ((int)__n < 1) {
          __n = strlen((char *)__s_00);
        }
        pbVar6 = __s_00 + __n;
        while (pbVar6 = pbVar6 + -1, (*(ushort *)(iVar3 + (uint)*pbVar6 * 2) & 0x20) != 0) {
          __n = __n - 1;
        }
        uVar8 = 1 - __n;
        if (1 < __n) {
          uVar8 = 0;
        }
        if (0x13 < (int)__n) {
          uVar8 = uVar8 | 1;
        }
        if (uVar8 != 0) {
          return 0xffffffff;
        }
        memcpy(acStack_44,__s_00,__n);
        acStack_44[__n] = '\0';
        uVar8 = strtol(acStack_44,&local_30,0);
        __ptr[uVar7 + 1] = uVar8;
        if (local_30 == acStack_44) {
          return 0xffffffff;
        }
        if (*local_30 != '\0') {
          return 0xffffffff;
        }
        *__ptr = uVar7 + 1;
        param_2 = local_2c[0];
      } while( true );
    }
    if (__s[4] == 0) {
      pvVar2 = malloc(4);
      __s[4] = pvVar2;
    }
    *(int *)__s[4] = *(int *)__s[4] + 1;
  }
  return 0;
}


