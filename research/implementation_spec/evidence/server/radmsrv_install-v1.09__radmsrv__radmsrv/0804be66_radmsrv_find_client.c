/* FUNCTION radmsrv_find_client @ 0804be66 */

radmcli * radmsrv_find_client(radmsrv *srv,char *id,int is_radmin)

{
  int iVar1;
  radmcli *prVar2;
  
                    /* Unresolved local var: radmcli * cli@[???] */
  prVar2 = srv->clients;
  while( true ) {
    if (prVar2 == (radmcli *)0x0) {
      return (radmcli *)0x0;
    }
    iVar1 = strcmp(prVar2->id,id);
    if ((iVar1 == 0) && (prVar2->is_radmin == is_radmin)) break;
    prVar2 = prVar2->next;
  }
  fprintf(stderr,"match client %s/%s\n",prVar2->id,id);
  stop_timer((timer *)prVar2->deltimer);
  start_timer((timer *)prVar2->deltimer,1);
  return prVar2;
}



