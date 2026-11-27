/* 0000ba10 FUN_0000ba10 */

undefined8 FUN_0000ba10(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = param_1;
  if (*DAT_0000babc == 0) {
    param_2 = *(undefined4 *)(param_1 + 0x130);
    iVar3 = DAT_0000bac0 /* "audio%d fail=%d" */;
    FUN_000520dc(0,DAT_0000bac4 /* "dsp_fail" */,DAT_0000bac8 /* "audio.c" */,0xf0,DAT_0000bac0 /* "audio%d fail=%d" */,param_2,
                 *(undefined1 *)(param_1 + 0x17f),param_4);
    iVar2 = *(int *)(param_1 + 0x180);
    if (((iVar2 == 0x6e || iVar2 == 0x26) || (iVar2 == 0x10)) &&
       (bVar1 = *(char *)(param_1 + 0x17f) + 1, *(byte *)(param_1 + 0x17f) = bVar1, 2 < bVar1)) {
      iVar2 = *(int *)(param_1 + 0x130);
      if (iVar2 < 0) {
        iVar2 = iVar2 + 3;
      }
      FUN_00022eec(iVar2 >> 2);
      iVar2 = *(int *)(param_1 + 0x130);
      if (iVar2 < 0) {
        iVar2 = iVar2 + 3;
      }
      FUN_0000b7d4(iVar2 >> 2);
      *(undefined1 *)(param_1 + 0x17f) = 0;
    }
  }
  return CONCAT44(param_2,iVar3);
}


