/* FUNCTION start_network_checking @ 0805b650 */

void start_network_checking(int param_1)

{
  udptest_init(param_1 + 0xa0,param_1);
  network_checking(param_1);
  return;
}



