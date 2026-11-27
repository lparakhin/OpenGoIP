/* 00041110 FUN_00041110 */

int FUN_00041110(void)

{
  int iVar1;
  
  iVar1 = sprintf(DAT_0004117c,DAT_00041178 /* "%%save" */);
  iVar1 = FUN_00040d30(DAT_0004117c,iVar1);
  if (iVar1 < 0) {
    fputs(DAT_00041180 /* "write failed!\n" */,(FILE *)*DAT_00041184);
    return -1;
  }
  FUN_00040df4(DAT_0004117c,0x200);
  iVar1 = strncmp(DAT_0004117c,DAT_00041188 /* "!OK" */,3);
  if (iVar1 != 0) {
    iVar1 = -1;
  }
  return iVar1;
}


