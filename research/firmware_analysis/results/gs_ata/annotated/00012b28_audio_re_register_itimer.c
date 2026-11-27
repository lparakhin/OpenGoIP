/* 00012b28 audio_re_register_itimer */

void audio_re_register_itimer(void)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = DAT_00012b48;
  iVar1 = DAT_00012b44;
  *(undefined4 *)(DAT_00012b44 + 0x24) = 0;
  *(undefined4 *)(iVar1 + 0x20) = 0;
  register_itimer(iVar1,uVar2);
  return;
}


