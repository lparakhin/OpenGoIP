/* 0000c978 FUN_0000c978 */

void FUN_0000c978(undefined4 param_1,undefined4 param_2,byte *param_3)

{
  byte bVar1;
  int *piVar2;
  int iVar3;
  char *__s;
  byte *__s_00;
  undefined4 local_41c;
  byte local_418;
  byte local_417 [1023];
  
  memset(&local_418,0,0x400);
  if (param_3 == (undefined1 *)0x0) {
    sprintf((char *)&local_418,DAT_0000caf0 /* "%s%s" */,param_2,DAT_0000caf4 /* "/httpd.conf" */);
    param_3 = &local_418;
  }
  piVar2 = (int *)FUN_000096cc(param_3);
  if (piVar2 != (int *)0x0) {
    do {
      __s = (char *)0x0;
      while( true ) {
        memset(&local_418,(int)__s,0x400);
        iVar3 = (**(code **)*piVar2)(piVar2,&local_418,0x400);
        if (iVar3 != 0) {
          (**(code **)(*piVar2 + 0xc))(piVar2);
          return;
        }
        bVar1 = *(byte *)(*DAT_0000cb00 + (uint)local_418 * 2);
        __s_00 = &local_418;
        while ((bVar1 & 0x20) != 0) {
          __s_00 = __s_00 + 1;
          bVar1 = *(byte *)(*DAT_0000cb00 + (uint)*__s_00 * 2);
        }
        if (*__s_00 == 0x23) break;
        __s = strchr((char *)__s_00,0x2f);
        if ((__s != (char *)0x0) && (__s = strchr(__s,0x20), __s != (char *)0x0)) {
          *__s = '\0';
          iVar3 = FUN_0000c6ac(__s + 1,&local_41c);
          if (iVar3 == 0) {
            FUN_0000c87c(param_1,__s_00,local_41c);
          }
          __s = (char *)0x0;
        }
      }
    } while( true );
  }
  fprintf((FILE *)*DAT_0000caf8,DAT_0000cafc /* " can't open: %s\n" */,&local_418);
  return;
}


