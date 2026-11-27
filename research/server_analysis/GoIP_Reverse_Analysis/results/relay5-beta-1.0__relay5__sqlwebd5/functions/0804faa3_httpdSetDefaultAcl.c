/* FUNCTION httpdSetDefaultAcl @ 0804faa3 */

void httpdSetDefaultAcl(httpd *server,httpAcl *acl)

{
  server->defaultAcl = acl;
  return;
}



