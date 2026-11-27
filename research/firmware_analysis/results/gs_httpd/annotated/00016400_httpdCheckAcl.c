/* 00016400 httpdCheckAcl */

char httpdCheckAcl(int param_1,undefined4 *param_2)

{
  int iVar1;
  char cVar2;
  undefined4 local_24;
  undefined4 local_20;
  
  cVar2 = '\x02';
  FUN_000161a4(param_1 + 0x14,&local_20,&local_24);
  do {
    if (param_2 == (undefined4 *)0x0) {
LAB_00016468:
      if (cVar2 == '\x02') {
        _httpd_send403(param_1);
        _httpd_writeErrorLog(param_1,DAT_00016490 /* error */,DAT_00016494 /* Access denied by ACL */);
      }
      return cVar2;
    }
    iVar1 = FUN_000162ac(param_1,*param_2,*(undefined1 *)(param_2 + 1),local_20,local_24);
    if (iVar1 == 1) {
      cVar2 = *(char *)((int)param_2 + 5);
      goto LAB_00016468;
    }
    param_2 = (undefined4 *)param_2[2];
  } while( true );
}


