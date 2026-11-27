/* 00044340 FUN_00044340 */

int * FUN_00044340(int param_1)

{
  undefined4 uVar1;
  int *__s;
  int iVar2;
  char *pcVar3;
  size_t local_94;
  int local_90;
  int iStack_8c;
  int iStack_88;
  int iStack_84;
  
  local_94 = 0x80;
  __s = (int *)malloc(0x230);
  if (__s == (int *)0x0) {
    FUN_0003e2f0(0,DAT_000444ac /* "partner_create" */,DAT_000444b0 /* "partner.c" */,DAT_000444b4);
  }
  else {
    memset(__s,0,0x230);
    uVar1 = DAT_000444b8;
    __s[0x83] = param_1;
    iVar2 = FUN_000428c8(uVar1);
    *__s = iVar2;
    if (iVar2 < 0) {
      free(__s);
      FUN_0003e1e4(0,DAT_000444ac /* "partner_create" */,DAT_000444b0 /* "partner.c" */,DAT_000444c0,DAT_000444bc /* "listen sock failed!: %m" */);
      __s = (int *)0x0;
    }
    else {
      FUN_0003bbf0(iVar2,1,__s,DAT_000444c4);
      iVar2 = FUN_0001b050();
      __s[0x84] = iVar2;
      if (iVar2 == 0) {
        free(__s);
        FUN_0003e2f0(0,DAT_000444ac /* "partner_create" */,DAT_000444b0 /* "partner.c" */,DAT_000444c8);
        __s = (int *)0x0;
      }
      else {
        FUN_0001b0b0();
        pcVar3 = (char *)FUN_0002540c(DAT_000444cc /* "L%d_PARTNER_SVR" */,
                                      *(int *)(*(int *)(*(int *)(param_1 + 0x210) + 0x10c) + 0x2a4)
                                      + 1);
        if ((pcVar3 != (char *)0x0) && (*pcVar3 != '\0')) {
          __s[0x8b] = 1;
          memset(&local_90,0,local_94);
          iVar2 = FUN_00040b60(pcVar3,&local_90,&local_94);
          if (iVar2 == 0) {
            __s[0x85] = local_90;
            __s[0x86] = iStack_8c;
            __s[0x87] = iStack_88;
            __s[0x88] = iStack_84;
            __s[0x89] = local_94;
            *(char *)((int)__s + 0x216) = (char)DAT_000444d0;
            *(undefined1 *)((int)__s + 0x217) = 0xd0;
          }
        }
      }
    }
  }
  return __s;
}


