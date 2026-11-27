/* FUNCTION do_forward @ 08049c98 */

void do_forward(int tsock,int psock,rc4_state *enc,rc4_state *dec)

{
  undefined4 *__s;
  
                    /* Unresolved local var: fwd * fwd@[???] */
  fprintf(stderr,"do_forwrd: tsock=%d psock=%d\n",tsock,psock);
  __s = malloc(0x2820);
  memset(__s,0,0x2820);
  __s[2] = tsock;
  __s[0x505] = psock;
  __s[1] = enc;
  *__s = dec;
  register_sock(tsock,1,__s,tsock_read_callback);
  register_sock(psock,1,__s,psock_read_callback);
  return;
}



