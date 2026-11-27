/* 000117ac load_digit */

undefined4 load_digit(undefined4 *param_1)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  if (param_1[0x23] == 0) {
    uVar4 = 0;
  }
  else {
    if ((void *)*param_1 != (void *)0x0) {
      free((void *)*param_1);
      *param_1 = 0;
    }
    uVar1 = *(undefined1 *)((int)param_1 + param_1[0x24] + 0xc);
    param_1[0x24] = param_1[0x24] + 1;
    iVar2 = get_file(uVar1);
    uVar4 = 0xffffffff;
    if (iVar2 != 0) {
      iVar3 = load_file(iVar2,param_1,(int)param_1 + 0x13b);
      uVar4 = 0;
      param_1[1] = iVar3;
      if (iVar3 < 0) {
        __debug_log(4,DAT_00011868 /* load_digit */,DAT_00011864 /* audio.c */,0x7b,DAT_0001186c /* load file %s failed! */,iVar2);
        uVar4 = 0xffffffff;
      }
      else {
        param_1[2] = 0;
      }
    }
  }
  return uVar4;
}


