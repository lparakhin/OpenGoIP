/* FUNCTION ___w32_sharedptr_get @ 00407980 */

int * ___w32_sharedptr_get(void)

{
  ATOM in_AX;
  UINT UVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  CHAR local_5c [84];
  
  piVar4 = (int *)0x0;
  UVar1 = GetAtomNameA(in_AX,local_5c,0x42);
  iVar3 = 0x1f;
  uVar2 = 1;
  if (UVar1 != 0) {
    do {
      while (local_5c[iVar3] != 'A') {
        uVar2 = uVar2 * 2;
        iVar3 = iVar3 + -1;
        if (iVar3 < 0) goto LAB_004079cb;
      }
      piVar4 = (int *)((uint)piVar4 | uVar2);
      uVar2 = uVar2 * 2;
      iVar3 = iVar3 + -1;
    } while (-1 < iVar3);
LAB_004079cb:
    if (*piVar4 == 0x3c) {
      return piVar4;
    }
  }
  do {
    ___eprintf("%s:%u: failed assertion `%s\'\n");
  } while( true );
}



