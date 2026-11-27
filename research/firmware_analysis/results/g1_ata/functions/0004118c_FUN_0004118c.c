/* 0004118c FUN_0004118c */

int FUN_0004118c(void)

{
  int iVar1;
  
  iVar1 = sprintf(DAT_000411f8,DAT_000411f4);
  iVar1 = FUN_00040d30(DAT_000411f8,iVar1);
  if (iVar1 < 0) {
    fputs(DAT_000411fc,(FILE *)*DAT_00041200);
    return -1;
  }
  FUN_00040df4(DAT_000411f8,0x200);
  iVar1 = strncmp(DAT_000411f8,DAT_00041204,3);
  if (iVar1 != 0) {
    iVar1 = -1;
  }
  return iVar1;
}


