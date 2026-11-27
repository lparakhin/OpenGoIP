/* FUNCTION poller_info @ 08049b4b */

int poller_info(poller *poller,char *buf,int buflen)

{
  int iVar1;
  
  iVar1 = (*poller->ops->info)(poller,buf,buflen);
  return iVar1;
}



