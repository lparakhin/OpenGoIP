/* 00025270 FUN_00025270 */

void FUN_00025270(void)

{
  int *piVar1;
  int __fd;
  int iVar2;
  
  for (piVar1 = *(int **)(DAT_000252c0 + 0x14); piVar1 != (int *)0x0; piVar1 = (int *)*piVar1) {
    (*(code *)piVar1[2])(piVar1[1]);
  }
  FUN_000273ec();
  __fd = 0;
  do {
    fsync(__fd);
    iVar2 = __fd + 1;
    close(__fd);
    __fd = iVar2;
  } while (iVar2 != 0x100);
  return;
}


