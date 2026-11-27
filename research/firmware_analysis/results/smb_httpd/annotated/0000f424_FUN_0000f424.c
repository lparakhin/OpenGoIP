/* 0000f424 FUN_0000f424 */

char FUN_0000f424(int param_1,undefined4 *param_2)

{
  int iVar1;
  char cVar2;
  undefined4 local_18;
  undefined4 local_14;
  
  cVar2 = '\x02';
  FUN_0000f1c0(param_1 + 0x14,&local_14,&local_18);
  if (param_2 != (undefined4 *)0x0) {
    do {
      iVar1 = FUN_0000f2d4(param_1,*param_2,*(undefined1 *)(param_2 + 1),local_14,local_18);
      if (iVar1 == 1) {
        cVar2 = *(char *)((int)param_2 + 5);
        break;
      }
      param_2 = (undefined4 *)param_2[2];
    } while (param_2 != (undefined4 *)0x0);
    if (cVar2 != '\x02') {
      return cVar2;
    }
  }
  FUN_0001011c(param_1);
  FUN_0000f94c(param_1,DAT_0000f4b0 /* "error" */,DAT_0000f4b4 /* "Access denied by ACL" */);
  return cVar2;
}


