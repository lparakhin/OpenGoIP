/* 00013330 FUN_00013330 */

undefined4 FUN_00013330(void)

{
  int iVar1;
  
  iVar1 = open(DAT_00013390,0x800);
  if (iVar1 < 0) {
    FUN_0003e2f0(0,DAT_00013394);
    return 0xffffffff;
  }
  open(DAT_00013390,1,DAT_00013398,0x700);
  FUN_0003bbf0(iVar1,1,0,DAT_0001339c);
  return 0;
}


