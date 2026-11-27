/* 00012af0 audio_dev_init */

void audio_dev_init(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = 0;
  do {
    iVar1 = DAT_00012b20;
    *(undefined4 *)(DAT_00012b20 + iVar3 * 4) = 0;
    uVar2 = DAT_00012b24;
    iVar3 = iVar3 + 1;
  } while (iVar3 < 8);
  *(undefined4 *)(iVar1 + 0x24) = 0;
  *(undefined4 *)(iVar1 + 0x20) = 0;
  register_itimer(iVar1,uVar2);
  return;
}


