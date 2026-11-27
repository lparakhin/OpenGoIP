/* 00058070 FUN_00058070 */

int * FUN_00058070(int param_1)

{
  undefined4 uVar1;
  int *__s;
  int iVar2;
  char *pcVar3;
  int local_94;
  int iStack_90;
  int iStack_8c;
  int iStack_88;
  size_t local_14;
  
  local_14 = 0x80;
  __s = (int *)malloc(0x230);
  if (__s == (int *)0x0) {
    FUN_000521e4(0,DAT_000581d0 /* "partner_create" */,DAT_000581d4 /* "partner.c" */,DAT_000581d8);
  }
  else {
    memset(__s,0,0x230);
    __s[0x83] = param_1;
    iVar2 = FUN_00056524(DAT_000581dc);
    *__s = iVar2;
    if (iVar2 < 0) {
      free(__s);
      FUN_000520dc(0,DAT_000581d0 /* "partner_create" */,DAT_000581d4 /* "partner.c" */,DAT_000581e4,DAT_000581e0 /* "listen sock failed!: %m" */);
      __s = (int *)0x0;
    }
    else {
      FUN_000508ac(iVar2,1,__s,DAT_000581e8);
      iVar2 = FUN_00023334();
      __s[0x84] = iVar2;
      if (iVar2 == 0) {
        free(__s);
        FUN_000521e4(0,DAT_000581d0 /* "partner_create" */,DAT_000581d4 /* "partner.c" */,DAT_000581ec);
        __s = (int *)0x0;
      }
      else {
        FUN_000232cc();
        pcVar3 = (char *)FUN_00031390(DAT_000581f0 /* "L%d_PARTNER_SVR" */,
                                      *(int *)(*(int *)(*(int *)(param_1 + 0x210) + 0x10c) + 0x2ac)
                                      + 1);
        if ((pcVar3 != (char *)0x0) && (*pcVar3 != '\0')) {
          __s[0x8b] = 1;
          memset(&local_94,0,local_14);
          iVar2 = FUN_00054614(pcVar3,&local_94,&local_14);
          if (iVar2 == 0) {
            __s[0x85] = local_94;
            __s[0x86] = iStack_90;
            __s[0x87] = iStack_8c;
            __s[0x88] = iStack_88;
            uVar1 = DAT_000581f4;
            __s[0x89] = local_14;
            *(short *)((int)__s + DAT_000581f8) = (short)uVar1;
          }
        }
      }
    }
  }
  return __s;
}


