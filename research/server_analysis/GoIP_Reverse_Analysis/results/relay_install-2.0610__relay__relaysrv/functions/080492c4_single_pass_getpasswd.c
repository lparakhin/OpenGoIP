/* FUNCTION single_pass_getpasswd @ 080492c4 */

int single_pass_getpasswd(void *priv_data,char *username,char *buf,int bufsiz)

{
  strncpy(buf,priv_data,bufsiz);
  return 1;
}



