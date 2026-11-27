/* FUNCTION timeout_del @ 0804c240 */

void timeout_del(radmcli *cli)

{
  fputs("timeout!\n",stderr);
  radmsrv_del(cli->srv,cli->id,cli->is_radmin);
  return;
}



