/* FUNCTION sqlite3InvokeBusyHandler @ 08055938 */

int32_t sqlite3InvokeBusyHandler(BusyHandler *p)

{
  int32_t iVar1;
  
                    /* Unresolved local var: int32_t rc@[DW_OP_reg0(EAX)] */
  if (((p == (BusyHandler *)0x0) || (p->xFunc == (_func_int32_t_void_ptr_int32_t *)0x0)) ||
     (p->nBusy < 0)) {
    iVar1 = 0;
  }
  else {
    iVar1 = (*p->xFunc)(p->pArg,p->nBusy);
    if (iVar1 == 0) {
      p->nBusy = -1;
    }
    else {
      p->nBusy = p->nBusy + 1;
    }
  }
  return iVar1;
}



