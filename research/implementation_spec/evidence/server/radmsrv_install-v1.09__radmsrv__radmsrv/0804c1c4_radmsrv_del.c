/* FUNCTION radmsrv_del @ 0804c1c4 */

int radmsrv_del(radmsrv *radmsrv,char *id,int is_radmin)

{
  int iVar1;
  radmcli *prVar2;
  radmcli *cli;
  
                    /* Unresolved local var: radmcli * cli@[???] */
  cli = radmsrv->clients;
  iVar1 = strcmp(cli->id,id);
  prVar2 = cli;
  if ((iVar1 == 0) && (cli->is_radmin == is_radmin)) {
    radmsrv->clients = cli->next;
LAB_0804c204:
    radmcli_release(cli);
    iVar1 = 0;
  }
  else {
    while (cli = prVar2->next, cli != (radmcli *)0x0) {
      iVar1 = strcmp(cli->id,id);
      if ((iVar1 == 0) && (cli->is_radmin == is_radmin)) {
                    /* Unresolved local var: radmcli * tmp@[???] */
        prVar2->next = cli->next;
        goto LAB_0804c204;
      }
      prVar2 = cli;
    }
    iVar1 = -1;
  }
  return iVar1;
}



