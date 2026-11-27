/* 0001014c get_conn_by_id */

undefined4 get_conn_by_id(int param_1,int param_2)

{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)(param_1 + 0xfd4);
  while( true ) {
    if (puVar1 == (undefined4 *)0x0) {
      return uRam00000000;
    }
    if (puVar1[0x27] == param_2) break;
    puVar1 = (undefined4 *)puVar1[0x342];
  }
  return *puVar1;
}


