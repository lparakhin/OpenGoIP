/* FUNCTION udptest_init @ 0805b67a */

void udptest_init(int *param_1,undefined4 param_2)

{
  int iVar1;
  
  if (*param_1 == 0) {
    iVar1 = _create_timer(200,param_2,network_checking,"network_checking");
    *param_1 = iVar1;
  }
  iVar1 = *param_1;
  memset(param_1,0,0x17c);
  *param_1 = iVar1;
  return;
}



