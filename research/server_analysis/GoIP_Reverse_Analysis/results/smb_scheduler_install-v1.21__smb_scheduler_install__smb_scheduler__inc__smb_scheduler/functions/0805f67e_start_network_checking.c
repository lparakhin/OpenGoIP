/* FUNCTION start_network_checking @ 0805f67e */

void start_network_checking(int param_1)

{
  udptest_init(param_1 + 0xb4,param_1);
  network_checking(param_1);
  return;
}



