/* 0001eba4 FUN_0001eba4 */

undefined4 * FUN_0001eba4(void)

{
  undefined4 *__s;
  undefined4 local_10;
  
  local_10 = 0;
  __s = (undefined4 *)FUN_000242fc(&local_10,0x18);
  if (__s != (undefined4 *)0x0) {
    memset(__s,0,0x18);
    *__s = local_10;
  }
  return __s;
}


