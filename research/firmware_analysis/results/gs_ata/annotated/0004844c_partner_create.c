/* 0004844c partner_create */

int * partner_create(int param_1)

{
  undefined4 uVar1;
  uint16_t uVar2;
  int *__s;
  int iVar3;
  char *__s_00;
  size_t sVar4;
  size_t local_94;
  undefined1 auStack_90 [128];
  
  local_94 = 0x80;
  __s = (int *)malloc(0x230);
  if (__s == (int *)0x0) {
    __debug_log(1,DAT_000485d8 /* partner_create */,DAT_000485dc /* partner.c */,0x124,DAT_000485d4 /* SYS ERROR: %m */);
  }
  else {
    memset(__s,0,0x230);
    uVar1 = DAT_000485e0;
    __s[0x83] = param_1;
    iVar3 = socket_init(uVar1);
    *__s = iVar3;
    if (iVar3 < 0) {
      free(__s);
      __debug_log(4,DAT_000485d8 /* partner_create */,DAT_000485dc /* partner.c */,300,DAT_000485e4 /* listen sock failed!: %m */);
      __s = (int *)0x0;
    }
    else {
      register_sock(iVar3,1,__s,DAT_000485e8);
      iVar3 = create_datalist();
      __s[0x84] = iVar3;
      if (iVar3 == 0) {
        free(__s);
        __debug_log(1,DAT_000485d8 /* partner_create */,DAT_000485dc /* partner.c */,0x134,DAT_000485d4 /* SYS ERROR: %m */);
        __s = (int *)0x0;
      }
      else {
        datalist_init();
        __s_00 = (char *)get_syscfg(DAT_000485ec /* L%d_PARTNER_SVR */,
                                    *(int *)(*(int *)(*(int *)(param_1 + 0x210) + 0x10c) + 0x2ac) +
                                    1);
        if ((__s_00 != (char *)0x0) && (sVar4 = strlen(__s_00), sVar4 != 0)) {
          __s[0x8b] = 1;
          memset(auStack_90,0,local_94);
          iVar3 = sock_aton(__s_00,auStack_90,&local_94);
          if (iVar3 == 0) {
            memcpy(__s + 0x85,auStack_90,0x10);
            uVar1 = DAT_000485e0;
            __s[0x89] = local_94;
            uVar2 = htons((uint16_t)uVar1);
            *(char *)((int)__s + 0x217) = (char)(uVar2 >> 8);
            *(char *)((int)__s + 0x216) = (char)uVar2;
          }
        }
      }
    }
  }
  return __s;
}


