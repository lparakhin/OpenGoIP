/* 00017140 create_datalist */

undefined4 * create_datalist(void)

{
  undefined4 *__s;
  undefined4 *puVar1;
  undefined4 local_1c;
  
  local_1c = 0;
  __s = (undefined4 *)memblk_alloc(&local_1c,0x18);
  puVar1 = (undefined4 *)0x0;
  if (__s != (undefined4 *)0x0) {
    memset(__s,0,0x18);
    *__s = local_1c;
    puVar1 = __s;
  }
  return puVar1;
}


