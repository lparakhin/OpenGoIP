/* FUNCTION checkAppendMsg @ 000332c0 */

void checkAppendMsg(IntegrityCk *pCheck,char *zMsg1,char *zFormat,...)

{
  char *p;
  char *p_00;
  char cStack00000010;
  
                    /* Unresolved local var: va_list ap@[???]
                       Unresolved local var: char * zMsg2@[DW_OP_reg7(EDI)] */
  p_00 = sqlite3VMPrintf(zFormat,&cStack00000010);
  if (zMsg1 == (char *)0x0) {
    zMsg1 = "";
  }
  p = pCheck->zErrMsg;
  if (p == (char *)0x0) {
    sqlite3SetString(&pCheck->zErrMsg,zMsg1,p_00,0);
    sqlite3FreeX(p_00);
    return;
  }
                    /* Unresolved local var: char * zOld@[???] */
  pCheck->zErrMsg = (char *)0x0;
  sqlite3SetString(&pCheck->zErrMsg,p,"\n",zMsg1,p_00,0);
  sqlite3FreeX(p);
  sqlite3FreeX(p_00);
  return;
}



