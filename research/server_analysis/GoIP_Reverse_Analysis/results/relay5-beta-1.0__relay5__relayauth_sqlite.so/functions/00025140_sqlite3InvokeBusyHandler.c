/* FUNCTION sqlite3InvokeBusyHandler @ 00025140 */

int sqlite3InvokeBusyHandler(BusyHandler *p)

{
  int iVar1;
  
                    /* Unresolved local var: int rc@[DW_OP_reg0(EAX)] */
  if (((p == (BusyHandler *)0x0) || (p->xFunc == (_func_int_void_ptr_int *)0x0)) || (p->nBusy < 0))
  {
    return 0;
  }
  iVar1 = (*p->xFunc)(p->pArg,p->nBusy);
  if (iVar1 == 0) {
    p->nBusy = -1;
    return 0;
  }
  p->nBusy = p->nBusy + 1;
  return iVar1;
}



