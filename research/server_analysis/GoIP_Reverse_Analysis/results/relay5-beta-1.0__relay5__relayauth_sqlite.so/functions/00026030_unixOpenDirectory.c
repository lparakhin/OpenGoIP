/* FUNCTION unixOpenDirectory @ 00026030 */

int __regparm1 unixOpenDirectory(OsFile *id,char *zDirname)

{
  uint uVar1;
  int iVar2;
  char *in_stack_00000008;
  
                    /* Unresolved local var: unixFile * pFile@[???] */
  uVar1 = 0xe;
  if (zDirname != (char *)0x0) {
    iVar2 = open64(in_stack_00000008,0,0,0xe,id);
    *(int *)(zDirname + 0x14) = iVar2;
    uVar1 = iVar2 >> 0x1f & 0xe;
  }
  return uVar1;
}



