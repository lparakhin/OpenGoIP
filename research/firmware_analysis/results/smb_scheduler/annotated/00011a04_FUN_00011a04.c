/* 00011a04 FUN_00011a04 */

undefined4 * FUN_00011a04(undefined4 param_1)

{
  undefined4 *__s;
  int iVar1;
  undefined4 uVar2;
  
  __s = (undefined4 *)malloc(0x20);
  if (__s == (undefined4 *)0x0) {
    FUN_0001fa50(0,DAT_00011aec /* "manager_create" */,DAT_00011af0 /* "manager.c" */,DAT_00011af4);
  }
  else {
    memset(__s,0,0x20);
    uVar2 = DAT_00011af8;
    *__s = param_1;
    iVar1 = FUN_00022aa0(uVar2);
    uVar2 = DAT_00011afc;
    __s[1] = iVar1;
    if (iVar1 < 0) {
      free(__s);
      FUN_0001f944(0,DAT_00011aec /* "manager_create" */,DAT_00011af0 /* "manager.c" */,DAT_00011b04,DAT_00011b00 /* "listen sock failed!: %m" */);
      __s = (undefined4 *)0x0;
    }
    else {
      FUN_0001cf6c(iVar1,1,__s,uVar2);
      uVar2 = FUN_00023da0(DAT_00011b10,__s,DAT_00011b08,DAT_00011b0c /* "manager_keep_alive" */);
      __s[2] = uVar2;
      FUN_00010bd8(__s);
      FUN_000115e8(__s);
      FUN_000103d4(__s,0,0,0,DAT_00011b14 /* "smb_scheduler start" */);
    }
  }
  return __s;
}


