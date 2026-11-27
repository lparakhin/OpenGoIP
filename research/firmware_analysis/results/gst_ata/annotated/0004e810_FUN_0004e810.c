/* 0004e810 FUN_0004e810 */

uint FUN_0004e810(uint param_1,uint param_2)

{
  int iVar1;
  bool bVar2;
  uint local_c;
  
  bVar2 = 6 < param_2;
  if (param_2 < 8) {
    bVar2 = *DAT_0004e868 <= param_1;
  }
  if (bVar2) {
    local_c = 0;
  }
  else {
    iVar1 = *(int *)(DAT_0004e86c + (param_2 + param_1 * 8) * 4);
    if ((iVar1 < 0) ||
       (local_c = param_2, iVar1 = ioctl(iVar1,DAT_0004e870,&local_c,DAT_0004e86c,param_1),
       iVar1 != 0)) {
      local_c = 0;
    }
  }
  return local_c;
}


