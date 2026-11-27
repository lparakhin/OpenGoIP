/* FUNCTION mout @ 0004390c */

void mout(void *arg,char *zNewText,int nNewChar)

{
  code *pcVar1;
  void *__dest;
  int iVar2;
  
                    /* Unresolved local var: sgMprintf * pM@[???] */
  iVar2 = *(int *)((int)arg + 8);
  *(int *)((int)arg + 0xc) = *(int *)((int)arg + 0xc) + nNewChar;
  if (*(int *)((int)arg + 0x10) < iVar2 + 1 + nNewChar) {
    pcVar1 = *(code **)((int)arg + 0x14);
    if (pcVar1 == (code *)0x0) {
      nNewChar = (*(int *)((int)arg + 0x10) - iVar2) - 1;
    }
    else {
      iVar2 = iVar2 + 1 + nNewChar * 2;
      *(int *)((int)arg + 0x10) = iVar2;
      if (*(int *)((int)arg + 4) == *(int *)arg) {
        __dest = (void *)(*pcVar1)(0,iVar2);
        *(void **)((int)arg + 4) = __dest;
        if (__dest == (void *)0x0) {
          return;
        }
        if (*(size_t *)((int)arg + 8) == 0) goto LAB_0004393b;
        memcpy(__dest,*(void **)arg,*(size_t *)((int)arg + 8));
      }
      else {
                    /* Unresolved local var: char * zNew@[DW_OP_reg0(EAX)] */
        __dest = (void *)(*pcVar1)(*(int *)((int)arg + 4),iVar2);
        if (__dest != (void *)0x0) {
          *(void **)((int)arg + 4) = __dest;
          goto LAB_0004393b;
        }
      }
    }
  }
  __dest = *(void **)((int)arg + 4);
LAB_0004393b:
  if (__dest != (void *)0x0) {
    if (nNewChar < 1) {
      *(undefined1 *)((int)__dest + *(int *)((int)arg + 8)) = 0;
    }
    else {
      memcpy((void *)((int)__dest + *(int *)((int)arg + 8)),zNewText,nNewChar);
      iVar2 = *(int *)((int)arg + 8) + nNewChar;
      *(int *)((int)arg + 8) = iVar2;
      *(undefined1 *)(*(int *)((int)arg + 4) + iVar2) = 0;
    }
  }
  return;
}



