/* 000293dc FUN_000293dc */

char * FUN_000293dc(undefined4 param_1,short *param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  char *pcVar2;
  int iVar3;
  void *pvVar4;
  char *__s1;
  char *__s2;
  
  pcVar2 = (char *)FUN_00028d2c(param_1,0x12,param_3,param_4,param_4);
  if (pcVar2 == (char *)0x0) {
    __s2 = (char *)0x0;
  }
  else {
    if (*param_2 == 2) {
      __s2 = (char *)FUN_00029258(param_2);
      __s1 = pcVar2;
      if (__s2 != (char *)0x0) {
        do {
          iVar3 = strcmp(__s1,__s2);
          if (iVar3 == 0) {
            __s2 = (char *)malloc(0x30);
            if (__s2 != (char *)0x0) {
              __s2[0] = '\0';
              __s2[1] = '\0';
              __s2[2] = '\0';
              __s2[3] = '\0';
              __s2[4] = '\0';
              __s2[5] = '\0';
              __s2[6] = '\0';
              __s2[7] = '\0';
              __s2[8] = '\0';
              __s2[9] = '\0';
              __s2[10] = '\0';
              __s2[0xb] = '\0';
              __s2[0xc] = '\0';
              __s2[0xd] = '\0';
              __s2[0xe] = '\0';
              __s2[0xf] = '\0';
              __s2[0x10] = '\0';
              __s2[0x11] = '\0';
              __s2[0x12] = '\0';
              __s2[0x13] = '\0';
              __s2[0x14] = '\0';
              __s2[0x15] = '\0';
              __s2[0x16] = '\0';
              __s2[0x17] = '\0';
              __s2[0x18] = '\0';
              __s2[0x19] = '\0';
              __s2[0x1a] = '\0';
              __s2[0x1b] = '\0';
              __s2[0x1c] = '\0';
              __s2[0x1d] = '\0';
              __s2[0x1e] = '\0';
              __s2[0x1f] = '\0';
              __s2[0x20] = '\0';
              __s2[0x21] = '\0';
              __s2[0x22] = '\0';
              __s2[0x23] = '\0';
              __s2[0x24] = '\0';
              __s2[0x25] = '\0';
              __s2[0x26] = '\0';
              __s2[0x27] = '\0';
              __s2[0x28] = '\0';
              __s2[0x29] = '\0';
              __s2[0x2a] = '\0';
              __s2[0x2b] = '\0';
              __s2[0x2c] = '\0';
              __s2[0x2d] = '\0';
              __s2[0x2e] = '\0';
              __s2[0x2f] = '\0';
              strcpy(__s2,__s1);
              pvVar4 = malloc(0x10);
              *(void **)(__s2 + 0x1c) = pvVar4;
              FUN_0002a160(pvVar4,*(undefined4 *)(__s1 + 0x1c));
            }
            goto LAB_00029408;
          }
          piVar1 = (int *)(__s1 + 0x2c);
          __s1 = (char *)*piVar1;
        } while ((char *)*piVar1 != (char *)0x0);
        __s2 = (char *)0x0;
      }
    }
    else {
      __s2 = (char *)0x0;
    }
LAB_00029408:
    FUN_0002903c(pcVar2);
  }
  return __s2;
}


