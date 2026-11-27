/* 0000b578 FUN_0000b578 */

undefined8 FUN_0000b578(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = *(int *)(param_1 + 0x90);
  iVar4 = param_1;
  if (iVar2 != 0) {
    if (*(void **)(param_1 + 4) != (void *)0x0) {
      free(*(void **)(param_1 + 4));
      *(undefined4 *)(param_1 + 4) = 0;
    }
    uVar1 = *(undefined1 *)(param_1 + *(int *)(param_1 + 0x94) + 0x10);
    *(int *)(param_1 + 0x94) = *(int *)(param_1 + 0x94) + 1;
    iVar2 = FUN_0000b530(uVar1);
    if (iVar2 != 0) {
      iVar3 = FUN_0000b3a8(iVar2,param_1 + 4,param_1 + 0x13f);
      *(int *)(param_1 + 8) = iVar3;
      if (-1 < iVar3) {
        iVar2 = 0;
        *(undefined4 *)(param_1 + 0xc) = 0;
        goto LAB_0000b60c;
      }
      iVar4 = DAT_0000b610 /* "load file %s failed!" */;
      FUN_000520dc(0,DAT_0000b614 /* "load_digit" */,DAT_0000b618 /* "audio.c" */,0x7e,DAT_0000b610 /* "load file %s failed!" */,iVar2,param_3);
    }
    iVar2 = -1;
  }
LAB_0000b60c:
  return CONCAT44(iVar4,iVar2);
}


