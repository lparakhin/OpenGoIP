/* 0003ec9c smb_exp_init */

void smb_exp_init(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  undefined4 uVar1;
  int *__s;
  char *__nptr;
  int iVar2;
  int iVar3;
  
  __debug_log(3,DAT_0003edec /* smb_exp_init */,DAT_0003edf0 /* smb_exp.c */,0x6a,DAT_0003ede8 /* CHECK POINT */);
  if ((param_4 < 0 && param_2 < 0) && (param_5 < 0)) {
    if ((*(int *)(param_1 + 0x29c) != 0 && param_2 == -1) && (param_5 == -1 && param_4 == -1)) {
      smb_exp_destory();
      return;
    }
  }
  else {
    iVar3 = *(int *)(param_1 + 0x29c);
    if (iVar3 == 0) {
      __s = (int *)malloc(0x24);
      if (__s == (int *)0x0) {
        __debug_log(1,DAT_0003edec /* smb_exp_init */,DAT_0003edf0 /* smb_exp.c */,0x71);
        return;
      }
      memset(__s,0,0x24);
      uVar1 = DAT_0003edf8;
      *(int **)(param_1 + 0x29c) = __s;
      __s[8] = 1;
      __s[2] = param_2;
      __s[3] = param_3;
      __s[4] = param_4;
      __s[5] = param_5;
      __s[7] = 0;
      *__s = param_1;
      iVar3 = create_timer(1000,__s,uVar1);
      iVar2 = *(int *)(param_1 + 0x2ac);
      __s[1] = iVar3;
      __nptr = (char *)get_syscfg(DAT_0003edfc /* L%d_EXP_DROP */,iVar2 + 1);
      if (__nptr != (char *)0x0) {
        iVar3 = atoi(__nptr);
        __s[8] = iVar3;
      }
    }
    else {
      *(int *)(iVar3 + 0x14) = param_5;
      *(int *)(iVar3 + 8) = param_2;
      *(int *)(iVar3 + 0xc) = param_3;
      *(int *)(iVar3 + 0x10) = param_4;
    }
  }
  return;
}


