/* 000121fc dsp_stop_music */

undefined4 dsp_stop_music(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  stop_timer(param_1[0x25]);
  iVar1 = DAT_000122a8;
  if ((*(int *)(DAT_000122a8 + 0x24) != 1) && (-1 < (int)param_1[0x49])) {
    param_1[0x48] = 0;
    iVar2 = 0;
    param_1[0x23] = 0;
    do {
      iVar3 = *(int *)(iVar1 + iVar2 * 4);
      iVar2 = iVar2 + 1;
      if ((iVar3 != 0) && (*(int *)(iVar3 + 0x120) != 0)) goto LAB_00012270;
    } while (iVar2 < 8);
    *(undefined4 *)(iVar1 + 0x20) = 0;
    stop_itimer();
LAB_00012270:
    if (-1 < (int)param_1[0x49]) {
      close(param_1[0x49]);
      param_1[0x49] = 0xffffffff;
    }
    if ((void *)*param_1 != (void *)0x0) {
      free((void *)*param_1);
      *param_1 = 0;
    }
  }
  return 0;
}


