/* 0004e3d0 FUN_0004e3d0 */

int FUN_0004e3d0(uint param_1,uint param_2,undefined4 *param_3)

{
  int iVar1;
  bool bVar2;
  
  bVar2 = 6 < param_2;
  if (param_2 < 8) {
    bVar2 = *DAT_0004e444 <= param_1;
  }
  if ((!bVar2) && (iVar1 = *(int *)(DAT_0004e448 + (param_2 + param_1 * 8) * 4), -1 < iVar1)) {
    fprintf((FILE *)*DAT_0004e450,DAT_0004e44c /* "%s:%d: ioctl RTP_OPEN %d\n" */,DAT_0004e454 /* "syscall.c" */,0xfa,*param_3,param_2,param_3);
    iVar1 = ioctl(iVar1,DAT_0004e458,param_3);
    return iVar1;
  }
  return -0x16;
}


