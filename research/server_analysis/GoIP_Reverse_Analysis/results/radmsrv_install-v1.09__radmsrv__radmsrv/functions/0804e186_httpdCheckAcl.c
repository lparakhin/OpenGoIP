/* FUNCTION httpdCheckAcl @ 0804e186 */

int httpdCheckAcl(httpd *server,httpAcl *acl)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int len;
  int addr;
  
                    /* Unresolved local var: httpAcl * cur@[???]
                       Unresolved local var: int res@[???]
                       Unresolved local var: int action@[???] */
  scanCidr(server->clientAddr,(u_int *)&addr,(u_int *)&len);
  do {
    if (acl == (httpAcl *)0x0) {
      iVar3 = 2;
LAB_0804e1f4:
      _httpd_send403(server);
      _httpd_writeErrorLog(server,"error","Access denied by ACL");
      return iVar3;
    }
    cVar1 = acl->len;
                    /* Unresolved local var: int count@[???]
                       Unresolved local var: int mask@[???] */
    iVar2 = 0;
    iVar3 = 0;
    if (len < cVar1) {
      _httpd_writeErrorLog(server,"error","IP Address must be more specific than network block");
    }
    else {
      for (; iVar2 < cVar1; iVar2 = iVar2 + 1) {
        iVar3 = iVar3 * 2 + 1;
      }
      uVar4 = iVar3 << (0x20U - cVar1 & 0x1f);
      if ((acl->addr & uVar4) == (uVar4 & addr)) {
        iVar3 = (int)acl->action;
        if (acl->action != '\x02') {
          return iVar3;
        }
        goto LAB_0804e1f4;
      }
    }
    acl = acl->next;
  } while( true );
}



