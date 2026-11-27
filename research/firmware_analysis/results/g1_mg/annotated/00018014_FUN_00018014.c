/* 00018014 FUN_00018014 */

void FUN_00018014(void)

{
  int *piVar1;
  int __fd;
  int iVar2;
  
  for (piVar1 = (int *)*DAT_00018068; piVar1 != (int *)0x0; piVar1 = (int *)*piVar1) {
    (*(code *)piVar1[2])(piVar1[1]);
  }
  FUN_0001a370();
  __fd = 0;
  do {
    fsync(__fd);
    iVar2 = __fd + 1;
    close(__fd);
    __fd = iVar2;
  } while (iVar2 < 0x100);
  return;
}


