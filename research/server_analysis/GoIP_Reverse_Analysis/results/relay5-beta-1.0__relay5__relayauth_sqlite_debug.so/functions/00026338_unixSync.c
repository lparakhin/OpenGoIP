/* FUNCTION unixSync @ 00026338 */

int unixSync(OsFile *id,int dataOnly)

{
  int iVar1;
  int iVar2;
  int in_stack_ffffffe8;
  
                    /* Unresolved local var: int rc@[DW_OP_reg0(EAX)]
                       Unresolved local var: unixFile * pFile@[???] */
  iVar1 = full_fsync((int)id[3].pMethod,dataOnly,in_stack_ffffffe8);
  iVar2 = 0x40a;
  if (iVar1 == 0) {
    if (-1 < (int)id[5].pMethod) {
      full_fsync((int)id[5].pMethod,0,in_stack_ffffffe8);
      close((int)id[5].pMethod);
      id[5].pMethod = (IoMethod *)0xffffffff;
    }
    iVar2 = 0;
  }
  return iVar2;
}



