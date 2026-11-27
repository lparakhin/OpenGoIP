/* FUNCTION base_vprintf @ 080725c0 */

char * base_vprintf(_func_void_ptr_void_ptr_int32_t *xRealloc,int32_t useInternal,char *zInitBuf,
                   int32_t nInitBuf,char *zFormat,va_list ap)

{
  char *pcVar1;
  sgMprintf sM;
  
  sM.nAlloc = nInitBuf;
  sM.zText = zInitBuf;
  sM.zBase = zInitBuf;
  sM.nTotal = 0;
  sM.nChar = 0;
  sM.xRealloc = xRealloc;
  vxprintf(mout,&sM,useInternal,zFormat,ap);
  if (xRealloc != (_func_void_ptr_void_ptr_int32_t *)0x0) {
    if (sM.zText == sM.zBase) {
      sM.zText = (*xRealloc)((void *)0x0,sM.nChar + 1);
      if (sM.zText == (char *)0x0) {
        return (char *)0x0;
      }
      memcpy(sM.zText,sM.zBase,sM.nChar + 1);
    }
    else {
      if (sM.nAlloc <= sM.nChar + 10) {
        return sM.zText;
      }
                    /* Unresolved local var: char * zNew@[DW_OP_reg0(EAX)] */
      pcVar1 = (*xRealloc)(sM.zText,sM.nChar + 1);
      if (pcVar1 != (char *)0x0) {
        return pcVar1;
      }
    }
  }
  return sM.zText;
}



