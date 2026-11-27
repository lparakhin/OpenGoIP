/* FUNCTION httpdSetDefaultAcl @ 0804f5b7 */

void httpdSetDefaultAcl(httpd *server,httpAcl *acl)

{
  server->defaultAcl = acl;
  return;
}



