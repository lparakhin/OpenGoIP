/* FUNCTION httpdCheckAcl @ 0804f532 */

int httpdCheckAcl(httpd *server,httpAcl *acl)

{
  int iVar1;
  int iVar2;
  int addr;
  int len;
  
                    /* Unresolved local var: httpAcl * cur@[DW_OP_reg3(EBX)]
                       Unresolved local var: int res@[DW_OP_reg0(EAX)]
                       Unresolved local var: int action@[DW_OP_reg7(EDI)] */
  iVar2 = 2;
  scanCidr(server->clientAddr,(u_int *)&addr,(u_int *)&len);
  do {
    if (acl == (httpAcl *)0x0) {
LAB_0804f589:
      if (iVar2 == 2) {
        _httpd_send403(server);
        _httpd_writeErrorLog(server,"error","Access denied by ACL");
      }
      return iVar2;
    }
    iVar1 = _isInCidrBlock(server,acl->addr,(int)acl->len,addr,len);
    if (iVar1 == 1) {
      iVar2 = (int)acl->action;
      goto LAB_0804f589;
    }
    acl = acl->next;
  } while( true );
}



