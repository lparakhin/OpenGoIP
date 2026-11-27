/* FUNCTION full_fsync @ 0002628c */

int __regparm1 full_fsync(int fd,int fullSync,int dataOnly)

{
  int iVar1;
  
                    /* Unresolved local var: int rc@[DW_OP_reg0(EAX)] */
  if (fullSync == 0) {
    iVar1 = fsync(fd);
    return iVar1;
  }
  iVar1 = fdatasync(fd);
  return iVar1;
}



