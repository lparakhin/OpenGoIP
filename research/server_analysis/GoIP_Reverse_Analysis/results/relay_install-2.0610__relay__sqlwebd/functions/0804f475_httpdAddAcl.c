/* FUNCTION httpdAddAcl @ 0804f475 */

httpAcl * httpdAddAcl(httpd *server,httpAcl *acl,char *cidr,int action)

{
  ip_acl_s *piVar1;
  ip_acl_s *piVar2;
  int iVar3;
  httpAcl *phVar4;
  int addr;
  int len;
  
                    /* Unresolved local var: httpAcl * cur@[DW_OP_reg3(EBX)] */
  iVar3 = scanCidr(cidr,(u_int *)&addr,(u_int *)&len);
  if (iVar3 < 0) {
    _httpd_writeErrorLog(server,"error","Invalid IP address format");
    acl = (httpAcl *)0x0;
  }
  else if (action - 1U < 2) {
    if (acl == (httpAcl *)0x0) {
      phVar4 = malloc(0xc);
      acl = phVar4;
    }
    else {
      piVar1 = acl->next;
      piVar2 = acl;
      while (piVar1 != (ip_acl_s *)0x0) {
        piVar2 = piVar2->next;
        piVar1 = piVar2->next;
      }
      phVar4 = malloc(0xc);
      piVar2->next = phVar4;
    }
    phVar4->addr = addr;
    phVar4->len = (char)len;
    phVar4->action = (char)action;
    phVar4->next = (ip_acl_s *)0x0;
  }
  else {
    _httpd_writeErrorLog(server,"error","Invalid acl action");
    acl = (httpAcl *)0x0;
  }
  return acl;
}



