/* 00041094 FUN_00041094 */

int FUN_00041094(void)

{
  int iVar1;
  
  iVar1 = sprintf(DAT_00041100,DAT_000410fc);
  iVar1 = FUN_00040d30(DAT_00041100,iVar1);
  if (iVar1 < 0) {
    fputs(DAT_00041104,(FILE *)*DAT_00041108);
    return -1;
  }
  FUN_00040df4(DAT_00041100,0x200);
  iVar1 = strncmp(DAT_00041100,DAT_0004110c,3);
  if (iVar1 != 0) {
    iVar1 = -1;
  }
  return iVar1;
}


