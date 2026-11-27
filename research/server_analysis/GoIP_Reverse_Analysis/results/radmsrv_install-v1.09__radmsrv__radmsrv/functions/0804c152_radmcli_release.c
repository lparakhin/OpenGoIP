/* FUNCTION radmcli_release @ 0804c152 */

void radmcli_release(radmcli *cli)

{
  stop_timer((timer *)cli->deltimer);
  destroy_timer((timer *)cli->deltimer);
  unregister_sock(cli->l_sock,cli,radmcli_accept_callback);
  close(cli->l_sock);
  close(cli->r_sock);
  if (cli->rc4_dec != (rc4_state *)0x0) {
    free(cli->rc4_dec);
  }
  free(cli);
  return;
}



