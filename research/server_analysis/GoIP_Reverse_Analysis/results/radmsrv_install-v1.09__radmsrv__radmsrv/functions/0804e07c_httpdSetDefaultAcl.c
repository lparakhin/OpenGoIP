/* FUNCTION httpdSetDefaultAcl @ 0804e07c */

void httpdSetDefaultAcl(httpd *server,httpAcl *acl)

{
  server->defaultAcl = acl;
  return;
}



