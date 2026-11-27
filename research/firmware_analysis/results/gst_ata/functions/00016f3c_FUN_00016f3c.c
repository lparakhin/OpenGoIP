/* 00016f3c FUN_00016f3c */

void FUN_00016f3c(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = DAT_00016fe4;
  iVar1 = DAT_00016fdc;
  iVar3 = DAT_00016fd4;
  iVar4 = *DAT_00016fd0;
  if (iVar4 < 0x11) {
    if (iVar4 == 0x10) {
      *DAT_00016fd8 = DAT_00016fdc;
      iVar3 = iVar1 + 0x80;
    }
    else {
      if (iVar4 != 8) {
        if (iVar4 == 4) {
          *DAT_00016fd8 = DAT_00016fe8;
          *DAT_00016fe0 = DAT_00016fec;
        }
        goto LAB_00016fb4;
      }
      *DAT_00016fd8 = DAT_00016fe4;
      iVar3 = iVar2 + 0x40;
    }
  }
  else {
    *DAT_00016fd8 = DAT_00016fd4;
    iVar3 = iVar3 + 0x100;
  }
  *DAT_00016fe0 = iVar3;
LAB_00016fb4:
  if (iVar4 < 0) {
    iVar4 = iVar4 + 3;
  }
  *(int *)(DAT_00016fd4 + 0x3a0) = iVar4 >> 2;
  return;
}


