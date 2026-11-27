/* FUNCTION full_fsync @ 080566b8 */

int32_t full_fsync(int32_t fd,int32_t fullSync,int32_t dataOnly)

{
  int32_t iVar1;
  
                    /* Unresolved local var: int32_t rc@[DW_OP_reg0(EAX)] */
  if (dataOnly == 0) {
    iVar1 = fsync(fd);
  }
  else {
    iVar1 = fdatasync(fd);
  }
  return iVar1;
}



