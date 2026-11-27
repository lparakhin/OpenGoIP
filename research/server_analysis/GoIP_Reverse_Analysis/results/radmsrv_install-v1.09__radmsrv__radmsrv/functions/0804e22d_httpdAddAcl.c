/* FUNCTION httpdAddAcl @ 0804e22d */

httpAcl * httpdAddAcl(httpd *server,httpAcl *acl,char *cidr,int action)

{
  int iVar1;
  httpAcl *phVar2;
  httpAcl *phVar3;
  char *message;
  int len;
  int addr;
  
                    /* Unresolved local var: httpAcl * cur@[???] */
  iVar1 = scanCidr(cidr,(u_int *)&addr,(u_int *)&len);
  if (iVar1 < 0) {
    message = "Invalid IP address format";
  }
  else {
    if (action - 1U < 2) {
      if (acl == (httpAcl *)0x0) {
        phVar2 = malloc(0xc);
        acl = phVar2;
      }
      else {
        phVar3 = acl;
        while (phVar3->next != (ip_acl_s *)0x0) {
          phVar3 = phVar3->next;
        }
        phVar2 = malloc(0xc);
        phVar3->next = phVar2;
      }
      phVar2->next = (ip_acl_s *)0x0;
      phVar2->addr = addr;
      phVar2->len = (char)len;
      phVar2->action = (char)action;
      return acl;
    }
    message = "Invalid acl action";
  }
  _httpd_writeErrorLog(server,"error",message);
  return (httpAcl *)0x0;
}



