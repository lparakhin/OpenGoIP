/* 0001ba90 tty_callback */

void tty_callback(int param_1,uint param_2,int param_3)

{
  size_t __n;
  int *piVar1;
  int iVar2;
  size_t sVar3;
  undefined4 uVar4;
  size_t __n_00;
  char *__s;
  char *__s_00;
  int iVar5;
  char local_1420 [2048];
  char local_c20 [2047];
  char acStack_421 [1025];
  
  if ((param_2 & 1) != 0) {
    __s = local_c20;
    __s_00 = acStack_421 + 1;
    memset(__s,0,0x800);
    memset(__s_00,0,0x400);
    memset(local_1420,0,0x800);
    __n = read(param_3,__s_00,0x400);
    if ((int)__n < 1) {
      piVar1 = __errno_location();
      uVar4 = DAT_0001bd40;
      if (*piVar1 != 0xb) {
        return;
      }
      goto LAB_0001bd20;
    }
    sVar3 = *(size_t *)(param_1 + 0x894);
    if (acStack_421[__n] == '\n') {
      if ((int)sVar3 < 1) {
        memcpy(__s,__s_00,__n);
      }
      else {
        __n_00 = DAT_0001bd48;
        if ((int)sVar3 < 0x801) {
          __n_00 = sVar3;
        }
        memcpy(__s,(void *)(param_1 + 0x10),__n_00);
        if ((int)(__n_00 + __n) <= DAT_0001bd44) {
          memcpy(__s + *(int *)(param_1 + 0x894),__s_00,__n);
        }
        __n = __n + *(int *)(param_1 + 0x894);
      }
    }
    else {
      memcpy((void *)(param_1 + sVar3 + 0x10),__s_00,__n);
      iVar2 = DAT_0001bd44;
      sVar3 = *(int *)(param_1 + 0x894) + __n;
      *(size_t *)(param_1 + 0x894) = sVar3;
      if ((int)sVar3 <= iVar2) {
        return;
      }
      __n = DAT_0001bd48;
      if ((int)sVar3 < 0x801) {
        __n = sVar3;
      }
      memcpy(__s,(void *)(param_1 + 0x10),__n);
    }
    *(undefined4 *)(param_1 + 0x894) = 0;
    memset((void *)(param_1 + 0x10),0,0x800);
    iVar2 = 0;
    if (0 < (int)__n) {
      do {
        __n = __n - 1;
        if (*DAT_0001bd4c == 0) {
          if (*__s == '\r' || *__s == '\n') goto LAB_0001bc70;
LAB_0001bc80:
          iVar5 = iVar2 + 1;
          local_1420[iVar2] = *__s;
          if (DAT_0001bd50 < iVar5) {
            local_1420[iVar2 + 1] = '\0';
            iVar2 = iVar5;
            goto LAB_0001bcc8;
          }
        }
        else {
          if (*__s != '\n') goto LAB_0001bc80;
LAB_0001bc70:
          local_1420[iVar2] = '\0';
LAB_0001bcc8:
          iVar5 = 0;
          parse_tty_info(param_1,local_1420,iVar2);
        }
        __s = __s + 1;
        iVar2 = iVar5;
      } while (0 < (int)__n);
      if (0 < iVar5) {
        local_1420[iVar5] = '\0';
        parse_tty_info(param_1,local_1420,iVar5);
      }
    }
  }
  uVar4 = DAT_0001bd54;
  if ((param_2 & 8) == 0) {
    return;
  }
LAB_0001bd20:
  __debug_log(1,DAT_0001bd38 /* tty_callback */,DAT_0001bd3c /* console.c */,uVar4,DAT_0001bd58 /* SYS ERROR: %m */);
  return;
}


