/* 0001419c FUN_0001419c */

void FUN_0001419c(int *param_1)

{
  char *pcVar1;
  int iVar2;
  int *local_18;
  
  for (local_18 = param_1; *local_18 != 0; local_18 = local_18 + 5) {
    if (local_18[2] != 0) {
      pcVar1 = getenv((char *)local_18[2]);
      if (pcVar1 != (char *)0x0) {
        iVar2 = FUN_00012efc(*local_18);
        if ((iVar2 == 0) || (*(int *)(iVar2 + 0xc) == 0)) {
          FUN_0001359c(local_18,pcVar1);
        }
      }
    }
  }
  return;
}


